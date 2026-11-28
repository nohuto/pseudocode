/*
 * XREFs of PciDevice_Stop @ 0x1C005F0B0
 * Callers:
 *     <none>
 * Callees:
 *     PciDiagUnregisterDeviceBlocker @ 0x1C0001CFC (PciDiagUnregisterDeviceBlocker.c)
 *     PciUpdateSaveRestoreData @ 0x1C0004060 (PciUpdateSaveRestoreData.c)
 *     PciDisableInterrupts @ 0x1C00044E8 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C0004850 (PciDisconnectDevice.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     PciDeviceDisableAtomics @ 0x1C0016370 (PciDeviceDisableAtomics.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001D900 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001DCC8 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001E06C (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C0041E34 (PciCommitStateTransition.c)
 *     PciFpbPdoClearFpbMemoryDecodes @ 0x1C0061DD8 (PciFpbPdoClearFpbMemoryDecodes.c)
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  void *v7; // rcx
  __int64 v8; // rcx
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  PciUpdateSaveRestoreData(a3, a3 + 1080);
  v4 = *(_QWORD *)(a3 + 200);
  if ( v4 )
  {
    ExpressSavePortRegisters(v4);
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 192);
    if ( v5 )
      ExpressCompatibilitySavePortRegisters(v5);
  }
  v6 = *(_BYTE *)(a3 + 41);
  if ( !v6 && *(_BYTE *)(a3 + 42) == 1 || v6 == 3 && !*(_BYTE *)(a3 + 42) )
  {
    PciReadDeviceConfig(a3, (unsigned __int8 *)&v10, 4u, 2u);
    *(_WORD *)(a3 + 62) = v10 & 7;
  }
  if ( *(_DWORD *)(a3 + 904) == 3 )
  {
    v7 = *(void **)(a3 + 920);
    if ( v7 )
    {
      MmUnmapIoSpace(v7, (unsigned int)(16 * *(_DWORD *)(a3 + 1044)));
      *(_QWORD *)(a3 + 920) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1628) & 1) != 0 )
    PciFpbPdoClearFpbMemoryDecodes(a3 + 1576);
  PciDisableInterrupts((_BYTE *)a3);
  PciDisconnectDevice(a3);
  v8 = *(_QWORD *)(a3 + 200);
  if ( v8 )
  {
    ExpressWaitForPendingTransactions(v8);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 200));
  }
  PciDiagUnregisterDeviceBlocker(a3);
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
