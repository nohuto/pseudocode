/*
 * XREFs of PciDevice_Stop @ 0x1C0052070
 * Callers:
 *     <none>
 * Callees:
 *     PciUpdateSaveRestoreData @ 0x1C0001F10 (PciUpdateSaveRestoreData.c)
 *     PciDisableInterrupts @ 0x1C0002248 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciDeviceDisableAtomics @ 0x1C0012508 (PciDeviceDisableAtomics.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017FA4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001832C (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001867C (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C003F334 (PciCommitStateTransition.c)
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  void *v7; // rcx
  __int64 v8; // rcx
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  PciUpdateSaveRestoreData(a3, a3 + 1016);
  v4 = *(_QWORD *)(a3 + 136);
  if ( v4 )
  {
    ExpressSavePortRegisters(v4);
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 128);
    if ( v5 )
      ExpressCompatibilitySavePortRegisters(v5);
  }
  v6 = *(_BYTE *)(a3 + 37);
  if ( !v6 && *(_BYTE *)(a3 + 38) == 1 || v6 == 3 && !*(_BYTE *)(a3 + 38) )
  {
    PciReadDeviceConfig(a3, &v10, 4u, 2u);
    *(_WORD *)(a3 + 58) = v10 & 7;
  }
  if ( *(_DWORD *)(a3 + 840) == 3 )
  {
    v7 = *(void **)(a3 + 856);
    if ( v7 )
    {
      MmUnmapIoSpace(v7, (unsigned int)(16 * *(_DWORD *)(a3 + 980)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  PciDisableInterrupts((_BYTE *)a3);
  PciDisconnectDevice(a3);
  v8 = *(_QWORD *)(a3 + 136);
  if ( v8 )
  {
    ExpressWaitForPendingTransactions(v8);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 136));
  }
  PciCommitStateTransition(a3, 3u);
  return 0LL;
}
