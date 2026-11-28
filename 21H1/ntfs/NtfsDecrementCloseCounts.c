/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C0003940
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     NtfsFsdClose @ 0x1C00E53D0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C016AB50 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C016ABB8 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x1C016AD60 (NtOfsCloseAttributeSafe.c)
 *     TxfShutdownVolume @ 0x1C016B22C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C016B530 (TxfShutdownRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C016EDF4 (TxfDeleteIsoNamesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C0178FD8 (NtOfsCloseAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C2D8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C017E2AC (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018118C (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C0181948 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019A4AC (NtfsInitializeQuotaIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025FB40 (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0280B40 (TxfCloseInternalTxfDirectory.c)
 *     EfsSetStreamTransition @ 0x1C0286AB0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C02899B4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0289AA8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0289C30 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C028A4EC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028A9D4 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C028CE50 (SetEfsData.c)
 * Callees:
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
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
  v11 = 0;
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
