#include <Library/BaseLib.h>
#include <Library/PlatformMemoryMapLib.h>
static ARM_MEMORY_REGION_DESCRIPTOR_EX gDeviceMemoryDescriptorEx[] = {
{"Peripherals",       0x00000000, 0x80000000, AddDev, MMAP_IO, UNCACHEABLE,  MmIO,   NS_DEVICE},
{"Sec Debug Magic",   0x80000000, 0x00001000, AddMem, MEM_RES, SYS_MEM_CAP,  Reserv, WRITE_BACK},
{"HLOS 0",            0x80001000, 0x00BFF000, AddMem, SYS_MEM, SYS_MEM_CAP,  Conv,   WRITE_BACK},
{"UEFI Stack",        0x80C00000, 0x00040000, AddMem, SYS_MEM, SYS_MEM_CAP,  BsData, WRITE_BACK},
{"CPU Vectors",       0x80C40000, 0x00010000, AddMem, SYS_MEM, SYS_MEM_CAP,  BsCode, WRITE_BACK},
{"Dxe Heap",          0x80C50000, 0x0F3B0000, AddMem, SYS_MEM, SYS_MEM_CAP,  Conv,   WRITE_BACK},
{"UEFI FD",           0x90000000, 0x00300000, AddMem, SYS_MEM, SYS_MEM_CAP,  BsCode, WRITE_BACK},
{"HLOS 1",            0x90700000, 0x2B500000, AddMem, SYS_MEM, SYS_MEM_CAP,  Conv,   WRITE_BACK},
{"SecLog Reserved",   0xC0000000, 0x00080000, AddMem, MEM_RES, SYS_MEM_CAP,  Reserv, WRITE_BACK},
{"HLOS 2",            0xC0080000, 0x29380000, AddMem, SYS_MEM, SYS_MEM_CAP,  Conv,   WRITE_BACK},
{"ABox Reserved",     0xE9400000, 0x02800000, AddMem, MEM_RES, SYS_MEM_CAP,  Reserv, WRITE_BACK},
{"HLOS 3",            0xEBC00000, 0x00400000, AddMem, SYS_MEM, SYS_MEM_CAP,  Conv,   WRITE_BACK},
{"Display Reserved",  0xEC000000, 0x01000000, AddMem, MEM_RES, SYS_MEM_CAP,  Reserv, WRITE_THROUGH},
{"Modem CP Log",      0xED000000, 0x0A800000, AddMem, MEM_RES, SYS_MEM_CAP,  Reserv, WRITE_BACK},
{"HLOS 4",            0xF7800000, 0x01800000, AddMem, SYS_MEM, SYS_MEM_CAP,  Conv,   WRITE_BACK},
{"Debug CHUB",        0xF9000000, 0x05000000, AddMem, MEM_RES, SYS_MEM_CAP,  Reserv, WRITE_BACK},
{"HLOS 5",            0xFE000000, 0x02000000, AddMem, SYS_MEM, SYS_MEM_CAP,  Conv,   WRITE_BACK},
{"HLOS 6 Bank 1",     0x880000000, 0x80000000, AddMem, SYS_MEM, SYS_MEM_CAP, Conv,   WRITE_BACK},
{"HLOS 7 Bank 2",     0x900000000, 0x80000000, AddMem, SYS_MEM, SYS_MEM_CAP, Conv,   WRITE_BACK},
{"Terminator", 0, 0, 0, 0, 0, 0, 0}};
ARM_MEMORY_REGION_DESCRIPTOR_EX *GetPlatformMemoryMap() { return gDeviceMemoryDescriptorEx; }
