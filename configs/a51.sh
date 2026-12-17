#!/bin/bash
cat ./BootShim/AARCH64/BootShim.bin "./Build/a51Pkg-AARCH64/${_TARGET_BUILD_MODE}_CLANG38/FV/A51_UEFI.fd" > "./Build/a51Pkg-AARCH64/${_TARGET_BUILD_MODE}_CLANG38/FV/A51_UEFI.fd-bootshim"||exit 1
cat "./Build/a51Pkg-AARCH64/${_TARGET_BUILD_MODE}_CLANG38/FV/A51_UEFI.fd-bootshim" ./ImageResources/DTBs/a51.dtb > ./ImageResources/bootpayload.bin||exit 1
python3 ./ImageResources/mkbootimg.py --kernel ./ImageResources/bootpayload.bin --ramdisk ./ImageResources/ramdisk --kernel_offset 0x00000000 --ramdisk_offset 0x01000000 --tags_offset 0x00000100 --os_version 13.0.0 --os_patch_level 2023-08 --header_version 1 -o boot.img || _error "Failed to create boot.img"
tar -c boot.img -f Mu-a51.tar||exit 1
mv boot.img Mu-a51.img||exit 1
