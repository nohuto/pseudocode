/*
 * XREFs of TxfHardErrorFcn @ 0x1C0055758
 * Callers:
 *     TxfProcessCancelList @ 0x1C000C2A0 (TxfProcessCancelList.c)
 *     TxfKtmNotification @ 0x1C002B230 (TxfKtmNotification.c)
 *     TxfAdvanceBaseLsn @ 0x1C005BD34 (TxfAdvanceBaseLsn.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0165A58 (TxfAddFileIdentityToLogRec.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017DAE0 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C8F4 (TxfProcessDeferredAbortQueue.c)
 *     TxfFlushToLsn @ 0x1C01A0804 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C025C9DC (TxfSetupForDeferredAbortPriv.c)
 *     TxfThawRmForSnapshot @ 0x1C025D020 (TxfThawRmForSnapshot.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C02632E4 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0267A54 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026D470 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027AB20 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfMarkRmForShutdown @ 0x1C002B1D8 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002DF70 (TxfQueueDelayedRmWorkItem.c)
 *     TxfRmInForcedRecovery @ 0x1C0056378 (TxfRmInForcedRecovery.c)
 *     WPP_SF_Ldq_guid_d @ 0x1C0056FCC (WPP_SF_Ldq_guid_d.c)
 */

void __fastcall TxfHardErrorFcn(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // rdx
  __int64 v7; // r10
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // r10
  signed __int32 v15; // eax

  v6 = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_Ldq_guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned __int16)a4,
      a3,
      HIWORD(a4),
      (unsigned __int16)a4,
      a2,
      a2 + 672);
  }
  v7 = 0x408000001LL;
  if ( (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v7, a3 + 1073741697)
    || a3 == -1073741801
    || a3 == -1072103347 )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (v8 = (unsigned int)(a3 + 1073741667), (unsigned int)v8 <= 0x23)
         && (v9 = 0x800000041LL, _bittest64(&v9, v8))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v10 = 2097219, _bittest(&v10, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    v11 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(v11 + 4) & 4) != 0 || (*(_DWORD *)(v11 + 6484) & 4) != 0 )
      ++*((_DWORD *)TxfData + 4);
  }
  if ( !(unsigned __int8)TxfRmInForcedRecovery(a2, v6, 3221225495LL, 3222929451LL)
    || (*(_DWORD *)(a2 + 136) & 0x1000000) != 0
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v14, a3 + 1073741697)
    || a3 == v12
    || a3 == v13 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8008000u);
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) && v15 == 2
      || v15 == 1 && (*(_DWORD *)(a2 + 136) & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
    }
    if ( !*(_DWORD *)(a2 + 8988) )
    {
      *(_DWORD *)(a2 + 8988) = a3;
      if ( (a3 & 0x1FF0000) == 0x1A0000 )
        ClfsPrivQueryErrorState(*(_QWORD *)(a2 + 512), 52LL, a2 + 8992);
    }
    TxfMarkRmForShutdown(a2);
    TxfQueueDelayedRmWorkItem(a2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x10000u);
  }
}
