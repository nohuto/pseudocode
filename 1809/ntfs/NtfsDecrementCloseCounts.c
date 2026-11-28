/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C00179B0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C01378D8 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0137940 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0137A8C (NtOfsCloseAttributeSafe.c)
 *     TxfShutdownVolume @ 0x1C0138104 (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C013BD54 (TxfDeleteIsoNamesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C0146850 (NtOfsCloseAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeCorruptLog @ 0x1C015689C (NtfsInitializeCorruptLog.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0249734 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsCloseIndex @ 0x1C024B6C4 (NtOfsCloseIndex.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C0252E78 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0252F68 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02530F0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025395C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 */

_QWORD *__fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, int a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // r14
  __int64 v8; // rsi
  volatile signed __int32 *v9; // rdi
  _QWORD *result; // rax
  char v15; // [rsp+78h] [rbp+20h] BYREF

  v7 = &v15;
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(volatile signed __int32 **)(a2 + 176);
  if ( a7 )
    v7 = a7;
  *v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) != 0 )
    _InterlockedDecrement(v9 + 67);
  result = (_QWORD *)NtfsDecrementScbCloseCount(a2);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 63);
  if ( a4 )
    _InterlockedDecrement(v9 + 65);
  if ( a5 )
    _InterlockedDecrement(v9 + 64);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 196) )
      return (_QWORD *)NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 192) )
    {
      if ( *(_QWORD *)(a2 + 264) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
          result = (_QWORD *)(a2 + 608);
          if ( (_QWORD *)*result == result )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
        }
      }
    }
  }
  return result;
}
