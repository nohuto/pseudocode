/*
 * XREFs of NtfsExceptionFilter @ 0x1C001EA2C
 * Callers:
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0020944 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0022D10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushCacheCallout @ 0x1C003C290 (NtfsFlushCacheCallout.c)
 *     NtfsFsdLockControl @ 0x1C0044020 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C0046240 (NtfsRepairObjectId.c)
 *     TxfThawRmsWorker @ 0x1C004DE60 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0051514 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C0053F90 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00AE498 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdSetInformation @ 0x1C00BE930 (NtfsFsdSetInformation.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00CB110 (NtfsCommonFlushBuffersCallout.c)
 *     NtOfsPostNewLength @ 0x1C00CC86C (NtOfsPostNewLength.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00D0F80 (NtfsFsdDirectoryControl.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFsdCleanup @ 0x1C00FD260 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsCommonCreateCallout @ 0x1C00FF400 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C010DB58 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCleanupCallout @ 0x1C0110140 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdFlushBuffers @ 0x1C01153C0 (NtfsFsdFlushBuffers.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011D880 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C01202F0 (NtfsFsdPnp.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0129B4C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01325B8 (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     NtfsMarkUserLimit @ 0x1C01DD050 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C01DDF70 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F6938 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F9840 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01FF2F8 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02091A8 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001EBB8 (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_d @ 0x1C003C840 (WPP_SF_d.c)
 *     McTemplateK0ph @ 0x1C0045860 (McTemplateK0ph.c)
 *     WPP_SF_LDqqqqqqqqqqqqqqqqqqqq @ 0x1C0045F7C (WPP_SF_LDqqqqqqqqqqqqqqqqqqqq.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C00497F8 (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2)
{
  __int128 *v2; // rsi
  unsigned __int32 v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  PDEVICE_OBJECT v16; // rcx
  int v17; // r8d
  __int128 *v18; // rax
  __int128 v19; // xmm0
  __int128 *ActivityIdThread; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-130h]
  ULONG BackTraceHash; // [rsp+D0h] [rbp-80h] BYREF
  __int128 *v23; // [rsp+D8h] [rbp-78h]
  __int128 v24; // [rsp+E0h] [rbp-70h] BYREF
  PVOID BackTrace[20]; // [rsp+F0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1639840LL);
  if ( !FsRtlIsNtstatusExpected(**a2) )
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1639905LL);
      v5 = -1073741608;
    }
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 28) == 13
      && *(_BYTE *)(BugCheckParameter2 + 29) == 1
      && (v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741) )
    {
      v11 = *(_QWORD *)(BugCheckParameter2 + 64);
      if ( v11 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 240) + 16LL) + 48LL) & 0x100) != 0
          && (*(_DWORD *)(v11 + 4) & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_43223fae81843a6433edd0bc84cc6f16_Traceguids, v5);
          }
          KeBugCheckEx(0x24u, 0xB40019061DuLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 64);
      if ( v12 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v12 + 5208)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 396) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v7 = *(_DWORD *)(BugCheckParameter2 + 8);
    v8 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v7 & 1) == 0 )
    {
      v8 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v8;
    }
    *(_DWORD *)(BugCheckParameter2 + 8) = v7 | 1;
    v9 = v8;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 104) )
    {
      v6 = *(unsigned int *)(BugCheckParameter2 + 20);
      if ( (_DWORD)v6 == -1073741608 || (_DWORD)v6 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
        v9 = v8 | 0x10000000;
        *(_DWORD *)(BugCheckParameter2 + 4) = v8 | 0x10000000;
      }
    }
    if ( (v9 & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v14 = *(_QWORD *)(BugCheckParameter2 + 64);
        *(_DWORD *)(BugCheckParameter2 + 352) = 0;
        *(_DWORD *)(v14 + 6352) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_43223fae81843a6433edd0bc84cc6f16_Traceguids, v5);
        }
        KeBugCheckEx(0x24u, 0xB500190699uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 28) == 4 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 72);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1640071LL);
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 20) >= 0 )
      {
        if ( NtfsStatusDebugFlags && v5 )
          NtfsStatusTraceAndDebugInternal(0LL, v5, 1640076LL);
        *(_DWORD *)(BugCheckParameter2 + 20) = v5;
      }
      v9 = *(_DWORD *)(BugCheckParameter2 + 4);
    }
    *(_DWORD *)(BugCheckParameter2 + 4) = v9 & 0xFFFFFEFF;
    if ( v5 == -1073741432 )
    {
      v16 = *(PDEVICE_OBJECT *)(BugCheckParameter2 + 104);
      *((_QWORD *)v16 + 20) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 808LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4772LL);
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        BackTraceHash = 0;
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, BackTrace, &BackTraceHash);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_LDqqqqqqqqqqqqqqqqqqqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v6,
            v17,
            *(_DWORD *)(BugCheckParameter2 + 352),
            BackTraceHash,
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
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
      {
        v18 = *(__int128 **)(BugCheckParameter2 + 80);
        if ( v18 )
        {
          v19 = *v18;
          v23 = &v24;
          v2 = &v24;
          v24 = v19;
        }
        else
        {
          ActivityIdThread = (__int128 *)IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v2 = &v24;
            v24 = *ActivityIdThread;
          }
          v23 = v2;
        }
        LOWORD(BugCheckParameter4) = *(_WORD *)(BugCheckParameter2 + 352);
        McTemplateK0ph(v16, v6, v2, *(_QWORD *)(BugCheckParameter2 + 64), BugCheckParameter4);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_43223fae81843a6433edd0bc84cc6f16_Traceguids, v5);
    }
    KeBugCheckEx(0x24u, 0xB3001905FBuLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
