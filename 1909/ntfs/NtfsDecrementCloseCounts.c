/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C001E680
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C0118A74 (TxfDeleteIsoNamesForTransaction.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsFsdClose @ 0x1C012C780 (NtfsFsdClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C01535A4 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C015360C (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0153758 (NtOfsCloseAttributeSafe.c)
 *     TxfShutdownVolume @ 0x1C0153D8C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     NtOfsCloseAttribute @ 0x1C0158FE0 (NtOfsCloseAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C015A5B4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeCorruptLog @ 0x1C0166C10 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0169708 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02339BC (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0254B38 (TxfCloseInternalTxfDirectory.c)
 *     EfsSetStreamTransition @ 0x1C025A7E0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C025D71C (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C025D80C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C025D994 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025E248 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C025E734 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C0260B94 (SetEfsData.c)
 * Callees:
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, __int64 a3, char a4, char a5, char a6, char *a7)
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
    _InterlockedDecrement(v9 + 69);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 65);
  if ( a4 )
    _InterlockedDecrement(v9 + 67);
  if ( a5 )
    _InterlockedDecrement(v9 + 66);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 196) )
      return NtfsTeardownStructures(a1, a2, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 192) )
    {
      if ( *(_QWORD *)(a2 + 264) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return NtfsTeardownStructures(a1, a2, (__int64)v7);
          result = a2 + 608;
          if ( *(_QWORD *)result == result )
            return NtfsTeardownStructures(a1, a2, (__int64)v7);
        }
      }
    }
  }
  return result;
}
