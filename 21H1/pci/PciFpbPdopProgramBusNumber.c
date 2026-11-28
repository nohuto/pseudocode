/*
 * XREFs of PciFpbPdopProgramBusNumber @ 0x1C001E7BC
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x1C001E9B0 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C001EB58 (PciFpbPdopWriteDescriptor.c)
 */

__int64 __fastcall PciFpbPdopProgramBusNumber(_DWORD *a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(unsigned __int8 *)(*(_QWORD *)a1 + 1088LL) << 8;
  a1[7] = v4;
  v5 = *(_QWORD *)a1;
  v7 = v4;
  PciWriteDeviceConfig(v5, (unsigned __int8 *)&v7, *(unsigned __int8 *)(v5 + 61) + 12, 4u);
  return PciFpbPdopWriteDescriptor(a1, 0LL, a2);
}
