/*
 * XREFs of PciFpbPdopUpdateHardware @ 0x1C001E9B0
 * Callers:
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C001E0C0 (PciFpbPdoCommitResourceDescriptor.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C001E7BC (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x1C001E820 (PciFpbPdopProgramMemory.c)
 */

__int64 __fastcall PciFpbPdopUpdateHardware(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // eax
  __int16 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 1628) & 1) != 0 )
  {
    v5 = *(_DWORD *)(a2 + 4);
    if ( v5 == 1 )
    {
      v6 = PciFpbPdopProgramBusNumber((_DWORD *)(a1 + 1576), *(_QWORD *)(a2 + 8));
      goto LABEL_6;
    }
    if ( (unsigned int)(v5 - 2) <= 1 )
    {
      v6 = PciFpbPdopProgramMemory(a1 + 1576, *(_DWORD **)(a2 + 8));
LABEL_6:
      v4 = v6;
    }
  }
  if ( *(_BYTE *)a2 && (unsigned int)(*(_DWORD *)(a2 + 4) - 2) <= 1 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, 4u, 2u);
    v8 = v8 & 0xFFFD | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v8, 4u, 2u);
  }
  return v4;
}
