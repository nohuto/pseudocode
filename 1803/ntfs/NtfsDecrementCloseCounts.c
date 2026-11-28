/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C001BC90
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C0046240 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C0127FD0 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0128038 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0128164 (NtOfsCloseAttributeSafe.c)
 *     TxfShutdownVolume @ 0x1C0128604 (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C012BDB0 (TxfDeleteIsoNamesForTransaction.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0145EE8 (NtfsInitializeQuotaIndex.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     NtfsInitializeCorruptLog @ 0x1C0148AA4 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0200110 (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C021F8C0 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsCloseAttribute @ 0x1C02210E4 (NtOfsCloseAttribute.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C0228954 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0228A44 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, int a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // rbx
  __int64 v8; // r11
  volatile signed __int32 *v9; // r10
  __int64 result; // rax
  char v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = &v11;
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(volatile signed __int32 **)(a2 + 176);
  if ( a7 )
    v7 = a7;
  *v7 = 0;
  result = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(result + 4) & 4) != 0 )
    _InterlockedDecrement(v9 + 67);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 63);
  if ( a4 )
    _InterlockedDecrement(v9 + 65);
  if ( a5 )
    _InterlockedDecrement(v9 + 64);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 196) )
      return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 192) )
    {
      if ( *(_QWORD *)(a2 + 264) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
          result = a2 + 608;
          if ( *(_QWORD *)result == result )
            return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
        }
      }
    }
  }
  return result;
}
