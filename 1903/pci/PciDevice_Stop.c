/*
 * XREFs of PciDevice_Stop @ 0x1C0059A40
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     PciUpdateSaveRestoreData @ 0x1C0009F6C (PciUpdateSaveRestoreData.c)
 *     PciDeviceDisableAtomics @ 0x1C0012C80 (PciDeviceDisableAtomics.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00196E8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0019E6C (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C00469D4 (PciCommitStateTransition.c)
 *     PciFpbPdoClearFpbMemoryDecodes @ 0x1C005C1C4 (PciFpbPdoClearFpbMemoryDecodes.c)
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  void *v7; // rcx
  __int64 v8; // rcx
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  PciUpdateSaveRestoreData(a3, a3 + 1064);
  v4 = *(_QWORD *)(a3 + 184);
  if ( v4 )
  {
    ExpressSavePortRegisters(v4);
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 176);
    if ( v5 )
      ExpressCompatibilitySavePortRegisters(v5);
  }
  v6 = *(_BYTE *)(a3 + 41);
  if ( !v6 && *(_BYTE *)(a3 + 42) == 1 || v6 == 3 && !*(_BYTE *)(a3 + 42) )
  {
    PciReadDeviceConfig(a3, &v10, 4u, 2u);
    *(_WORD *)(a3 + 62) = v10 & 7;
  }
  if ( *(_DWORD *)(a3 + 888) == 3 )
  {
    v7 = *(void **)(a3 + 904);
    if ( v7 )
    {
      MmUnmapIoSpace(v7, (unsigned int)(16 * *(_DWORD *)(a3 + 1028)));
      *(_QWORD *)(a3 + 904) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1604) & 1) != 0 )
    PciFpbPdoClearFpbMemoryDecodes(a3 + 1552);
  PciDisableInterrupts((_BYTE *)a3);
  PciDisconnectDevice(a3);
  v8 = *(_QWORD *)(a3 + 184);
  if ( v8 )
  {
    ExpressWaitForPendingTransactions(v8);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 184));
  }
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
