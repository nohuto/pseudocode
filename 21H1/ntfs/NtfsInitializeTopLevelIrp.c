/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C0004620
 * Callers:
 *     NtfsFsdRead @ 0x1C000CA30 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00167C0 (NtfsFsdWrite.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CC70 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C004B3C0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0056E70 (TxfThawRmsWorker.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E2410 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C00E34F0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdClose @ 0x1C00E53D0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5D70 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7600 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F7CC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00FC7E0 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdDeviceControl @ 0x1C0101D80 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdSetInformation @ 0x1C010D970 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0153C70 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015CA70 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F5C0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C0161BD0 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016C93C (TxfTransMgrPrepareCommit.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C017B6A0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0190A80 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C6FC (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019C970 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D2D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D558 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A0604 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6AA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ABB48 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C02053E0 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02353D0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241C20 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C02528C0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0258430 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0264F5C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02780A4 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027C2F8 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(__int64 a1, char a2, __int64 a3)
{
  unsigned __int8 v5; // di
  ULONG_PTR TopLevelIrp; // rsi
  unsigned __int8 v7; // al
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // al
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax

  v5 = (4 * (a2 & 7)) | 3;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 && *(_DWORD *)(TopLevelIrp + 4) == 1397118030 )
    v5 |= 0x20u;
  v7 = v5;
  if ( (v5 & 4) != 0 )
  {
    v7 = v5 ^ (v5 ^ (v5 >> 3)) & 1;
    goto LABEL_6;
  }
  if ( !TopLevelIrp )
    goto LABEL_7;
  if ( TopLevelIrp <= 0xFFFF )
    goto LABEL_5;
  if ( v5 >= 0x20u )
  {
    v12 = *(_QWORD *)(TopLevelIrp + 32);
    if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x200) == 0 && (!a3 || (v13 = *(_QWORD *)(v12 + 96)) == 0 || v13 == a3) )
    {
      v7 = v5 & 0xFC;
      goto LABEL_6;
    }
  }
  v7 = v5;
  if ( TopLevelIrp == 2147483650 )
  {
LABEL_5:
    v7 &= ~1u;
LABEL_6:
    v5 = v7;
  }
LABEL_7:
  if ( (v7 & 0x30) == 0x20 )
  {
    v8 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x20000000) != 0
        && (!a3 || (v14 = *(_QWORD *)(v8 + 96)) == 0 || *(_DWORD *)(a3 + 8040) >= *(_DWORD *)(v14 + 8040))
        && (*(_BYTE *)(v8 + 24) != 27 || *(_BYTE *)(v8 + 25) != 23) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM(
          "Flags.PagingRead || !Flags.ValidCurrentTopLevel || (CurrentTopLevelContext->ThreadIrpContext == NULL) || !Flag"
          "On( CurrentTopLevelContext->ThreadIrpContext->Flags, IRP_CONTEXT_FLAG_CALL_STORAGE ) || ((Vcb != NULL) && (Cur"
          "rentTopLevelContext->ThreadIrpContext->Vcb != NULL) && (Vcb->NestingLevel < CurrentTopLevelContext->ThreadIrpC"
          "ontext->Vcb->NestingLevel)) || ((CurrentTopLevelContext->ThreadIrpContext->MajorFunction == IRP_MJ_PNP) && (Cu"
          "rrentTopLevelContext->ThreadIrpContext->MinorFunction == IRP_MN_SURPRISE_REMOVAL))");
      }
    }
  }
  if ( (v5 & 2) == 0 )
    return TopLevelIrp;
  v9 = 0LL;
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v5 & 1;
  *(_BYTE *)(a1 + 2) = 0;
  if ( v5 >= 0x20u )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    v10 = 1;
    v9 = *(_QWORD *)(TopLevelIrp + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v10 = 0;
  }
  *(_QWORD *)(a1 + 16) = v9;
  *(_BYTE *)(a1 + 1) = v10;
  return a1;
}
