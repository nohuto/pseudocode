/*
 * XREFs of PciFpbPdopUpdateHardware @ 0x1C0019F30
 * Callers:
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C00196C0 (PciFpbPdoCommitResourceDescriptor.c)
 * Callees:
 *     PciConnectDevice @ 0x1C0005630 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C0019D7C (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x1C0019DE0 (PciFpbPdopProgramMemory.c)
 */

__int64 __fastcall PciFpbPdopUpdateHardware(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  int v5; // eax
  unsigned int v6; // eax

  v2 = 0;
  if ( *(_BYTE *)a2 )
    PciDisconnectDevice(a1);
  if ( (*(_DWORD *)(a1 + 1548) & 1) != 0 )
  {
    v5 = *(_DWORD *)(a2 + 4);
    if ( v5 == 1 )
    {
      v6 = PciFpbPdopProgramBusNumber((_DWORD *)(a1 + 1496), *(_QWORD *)(a2 + 8));
    }
    else
    {
      if ( (unsigned int)(v5 - 2) > 1 )
        goto LABEL_9;
      v6 = PciFpbPdopProgramMemory(a1 + 1496, *(int **)(a2 + 8));
    }
    v2 = v6;
  }
LABEL_9:
  if ( *(_BYTE *)a2 )
    PciConnectDevice(a1);
  return v2;
}
