/*
 * XREFs of PciFpbPdopProgramBusNumber @ 0x1C0019D7C
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x1C0019F30 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C001A078 (PciFpbPdopWriteDescriptor.c)
 */

__int64 __fastcall PciFpbPdopProgramBusNumber(_DWORD *a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(unsigned __int8 *)(*(_QWORD *)a1 + 1024LL) << 8;
  a1[7] = v4;
  v5 = *(_QWORD *)a1;
  v7 = v4;
  PciWriteDeviceConfig(v5, (__int64)&v7, *(unsigned __int8 *)(v5 + 57) + 12, 4);
  return PciFpbPdopWriteDescriptor(a1, 0LL, a2);
}
