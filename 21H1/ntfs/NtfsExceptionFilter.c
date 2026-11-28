/*
 * XREFs of NtfsExceptionFilter @ 0x1C0008874
 * Callers:
 *     NtfsFsdRead @ 0x1C000CA30 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00167C0 (NtfsFsdWrite.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C001D7A4 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00288A0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C004B3C0 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     NtfsCommonReadCallout @ 0x1C004F310 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C0056E70 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C005A940 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C005D6C0 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E2410 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C00E34F0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdClose @ 0x1C00E53D0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5D70 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7600 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F7CC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCommonCreateCallout @ 0x1C00FB660 (NtfsCommonCreateCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00FD9D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00FF950 (NtfsCommonFlushBuffersCallout.c)
 *     NtOfsPostNewLength @ 0x1C0100794 (NtOfsPostNewLength.c)
 *     NtfsFsdDeviceControl @ 0x1C0101D80 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C010D970 (NtfsFsdSetInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012EC1C (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012FDC0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C013851C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0153C70 (NtfsFsdFlushBuffers.c)
 *     NtfsCommonCleanupCallout @ 0x1C015BDB0 (NtfsCommonCleanupCallout.c)
 *     NtfsCommonDispatchCallout @ 0x1C015C0B0 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F5C0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C0161BD0 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016C93C (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016FDD0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C017036C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C01735F8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017527C (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0183154 (TxfTransMgrCheckpoint.c)
 *     NtfsSpecialDispatch @ 0x1C0190A80 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1C019C970 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C019D558 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6AA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01A9960 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA8D4 (TxfRollforwardRedo.c)
 *     NtfsFlushCacheCallout @ 0x1C01FA0B0 (NtfsFlushCacheCallout.c)
 *     NtfsPostCreateCallout @ 0x1C0206D90 (NtfsPostCreateCallout.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C020F280 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C0216814 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02353D0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsMarkUserLimit @ 0x1C0239CA0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C023ACB0 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241C20 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252DD8 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0258430 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025E930 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0264F5C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0269354 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0278BB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0008AF4 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_d @ 0x1C00449C0 (WPP_SF_d.c)
 *     McTemplateK0ph_EtwWriteTransfer @ 0x1C004DE10 (McTemplateK0ph_EtwWriteTransfer.c)
 *     WPP_SF_Lqqqqqqqqqqqqqqqqqqqq @ 0x1C004E670 (WPP_SF_Lqqqqqqqqqqqqqqqqqqqq.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0051DE4 (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2)
{
  char *v2; // rsi
  unsigned __int32 v5; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  USHORT v16; // ax
  int v17; // r8d
  _OWORD *v18; // rax
  _OWORD *ActivityIdThread; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-120h]
  _OWORD v21[2]; // [rsp+C0h] [rbp-80h] BYREF
  PVOID BackTrace[20]; // [rsp+E0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( NtfsStatusDebugFlags
    && v5 != 294
    && v5
    && v5 != -1073741608
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741802
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1640458LL);
  }
  if ( !FsRtlIsNtstatusExpected(**a2) )
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
      v5 = -1073741608;
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 24) == 13
      && *(_BYTE *)(BugCheckParameter2 + 25) == 1
      && (v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741) )
    {
      v11 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v11 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 248) + 16LL) + 48LL) & 0x100) != 0
          && (*(_DWORD *)(v11 + 4) & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, v5);
          }
          KeBugCheckEx(0x24u, 0xB400190887uLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v12 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v12 + 5576)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 428) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v6 = *(_DWORD *)(BugCheckParameter2 + 8);
    v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v7 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v7;
    }
    v8 = v6 | 1u;
    v9 = v7;
    *(_DWORD *)(BugCheckParameter2 + 8) = v8;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v8 = *(unsigned int *)(BugCheckParameter2 + 16);
      if ( (_DWORD)v8 == -1073741608 || (_DWORD)v8 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 16);
        v9 = v7 | 0x10000000;
        *(_DWORD *)(BugCheckParameter2 + 4) = v7 | 0x10000000;
      }
    }
    if ( (v9 & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v14 = *(_QWORD *)(BugCheckParameter2 + 96);
        *(_DWORD *)(BugCheckParameter2 + 384) = 0;
        *(_DWORD *)(v14 + 6704) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, v5);
        }
        KeBugCheckEx(0x24u, 0xB500190903uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 24) == 4 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 104);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1640689LL);
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 16) >= 0 )
      {
        if ( NtfsStatusDebugFlags
          && v5 != 294
          && v5
          && v5 != -1073741608
          && v5 - 298 > 1
          && v5 < 0xFFFFFFED
          && v5 != -1073741802
          && v5 + 2147483643 > 1
          && v5 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v5, 1640694LL);
        }
        *(_DWORD *)(BugCheckParameter2 + 16) = v5;
      }
      v9 = *(_DWORD *)(BugCheckParameter2 + 4);
    }
    *(_DWORD *)(BugCheckParameter2 + 4) = v9 & 0xFFFFFEFF;
    if ( v5 == -1073741432 )
    {
      *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 136) + 192LL) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96)
                                                                             + 824LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 4860LL);
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        memset(BackTrace, 0, sizeof(BackTrace));
        v16 = RtlCaptureStackBackTrace(0, 0x14u, BackTrace, 0LL);
        if ( v16 < 0x14u )
          memset(&BackTrace[v16], 0, 8LL * (20 - (unsigned int)v16));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_Lqqqqqqqqqqqqqqqqqqqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v8,
            v17,
            *(_DWORD *)(BugCheckParameter2 + 384),
            (char)BackTrace[0],
            (char)BackTrace[1],
            (char)BackTrace[2],
            (char)BackTrace[3],
            (char)BackTrace[4],
            (char)BackTrace[5],
            (char)BackTrace[6],
            (char)BackTrace[7],
            (char)BackTrace[8],
            (char)BackTrace[9],
            (char)BackTrace[10],
            (char)BackTrace[11],
            (char)BackTrace[12],
            (char)BackTrace[13],
            (char)BackTrace[14],
            (char)BackTrace[15],
            (char)BackTrace[16],
            (char)BackTrace[17],
            (char)BackTrace[18],
            (char)BackTrace[19]);
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      {
        v18 = *(_OWORD **)(BugCheckParameter2 + 112);
        memset(v21, 0, 24);
        if ( v18 )
        {
          v2 = (char *)v21 + 8;
          *(_OWORD *)((char *)v21 + 8) = *v18;
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v2 = (char *)v21 + 8;
            *(_OWORD *)((char *)v21 + 8) = *ActivityIdThread;
          }
        }
        LOWORD(BugCheckParameter4) = *(_WORD *)(BugCheckParameter2 + 384);
        McTemplateK0ph_EtwWriteTransfer(
          (unsigned __int16)BugCheckParameter4,
          v8,
          v2,
          *(_QWORD *)(BugCheckParameter2 + 96),
          BugCheckParameter4);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, v5);
    }
    KeBugCheckEx(0x24u, 0xB300190865uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
