/*
 * XREFs of NtfsExceptionFilter @ 0x1C000C7F4
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00122E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0014B8C (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdRead @ 0x1C001A070 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0023BC0 (NtfsFsdWrite.c)
 *     NtfsFsdLockControl @ 0x1C004AC60 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C004E1C0 (NtfsRepairObjectId.c)
 *     NtfsCommonReadCallout @ 0x1C004EBB0 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C0056710 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C005A1E0 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C005CF60 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E18D0 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C00E29B0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdClose @ 0x1C00E4890 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5230 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F9330 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCommonCreateCallout @ 0x1C0103670 (NtfsCommonCreateCallout.c)
 *     NtfsFsdFlushBuffers @ 0x1C0107BB0 (NtfsFsdFlushBuffers.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010E9E0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010FB84 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCommonCleanupCallout @ 0x1C0111950 (NtfsCommonCleanupCallout.c)
 *     NtfsCommonDispatchCallout @ 0x1C0111C50 (NtfsCommonDispatchCallout.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0122398 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C012D920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C012F890 (NtfsCommonFlushBuffersCallout.c)
 *     NtOfsPostNewLength @ 0x1C01307A4 (NtOfsPostNewLength.c)
 *     NtfsFsdDeviceControl @ 0x1C0131D90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C013D5D0 (NtfsFsdSetInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F520 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C0161B30 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0170AEC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017BDF8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0191660 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1C019CB68 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6A50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     NtfsFlushCacheCallout @ 0x1C01F86F0 (NtfsFlushCacheCallout.c)
 *     NtfsPostCreateCallout @ 0x1C02053D0 (NtfsPostCreateCallout.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C020D8C0 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0233AC0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsMarkUserLimit @ 0x1C0238390 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C02393A0 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0240310 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02514C8 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0256B20 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025D020 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0267A54 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C000CA74 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_d @ 0x1C0044260 (WPP_SF_d.c)
 *     McTemplateK0ph_EtwWriteTransfer @ 0x1C004D6B0 (McTemplateK0ph_EtwWriteTransfer.c)
 *     WPP_SF_Lqqqqqqqqqqqqqqqqqqqq @ 0x1C004DF10 (WPP_SF_Lqqqqqqqqqqqqqqqqqqqq.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0051684 (NtfsRepairGetTopLevelIrpContext.c)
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
    if ( *(_BYTE *)(BugCheckParameter2 + 28) == 13
      && *(_BYTE *)(BugCheckParameter2 + 29) == 1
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
            && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0 )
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
    v6 = *(_DWORD *)(BugCheckParameter2 + 12);
    v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v7 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v7;
    }
    v8 = v6 | 1u;
    v9 = v7;
    *(_DWORD *)(BugCheckParameter2 + 12) = v8;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v8 = *(unsigned int *)(BugCheckParameter2 + 20);
      if ( (_DWORD)v8 == -1073741608 || (_DWORD)v8 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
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
          && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, v5);
        }
        KeBugCheckEx(0x24u, 0xB500190903uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 28) == 4 )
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
      if ( *(int *)(BugCheckParameter2 + 20) >= 0 )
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
        *(_DWORD *)(BugCheckParameter2 + 20) = v5;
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
          && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0 )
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
