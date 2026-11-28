/*
 * XREFs of NtfsExceptionFilter @ 0x1C0019338
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0012EE4 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonReadCallout @ 0x1C0030AB0 (NtfsCommonReadCallout.c)
 *     NtfsFsdLockControl @ 0x1C00480A0 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C00558BC (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C00585B0 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00BADA0 (NtfsFsdDirectoryControl.c)
 *     NtfsCommonQueryOpen @ 0x1C00CCC60 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C00DB510 (NtfsFsdSetInformation.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00E19A0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00E4170 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtOfsPostNewLength @ 0x1C00E8610 (NtOfsPostNewLength.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsCommonCreateCallout @ 0x1C0108860 (NtfsCommonCreateCallout.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0126BA0 (NtfsFsdFlushBuffers.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012B6F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsCommonDispatchCallout @ 0x1C012E630 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     NtfsCommonCleanupCallout @ 0x1C0184FE0 (NtfsCommonCleanupCallout.c)
 *     NtfsFlushCacheCallout @ 0x1C01BE8D0 (NtfsFlushCacheCallout.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C01D4640 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsMarkUserLimit @ 0x1C01FEA50 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C01FFAE0 (NtfsRepairQuotaIndex.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02219DC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02320C0 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C00194D0 (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_d @ 0x1C00406BC (WPP_SF_d.c)
 *     McTemplateK0ph @ 0x1C0049F30 (McTemplateK0ph.c)
 *     WPP_SF_LDqqqqqqqqqqqqqqqqqqqq @ 0x1C004A670 (WPP_SF_LDqqqqqqqqqqqqqqqqqqqq.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C004D654 (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2)
{
  __int128 *v2; // rsi
  unsigned __int32 v5; // edi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rdx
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
  ULONG BackTraceHash; // [rsp+D0h] [rbp-80h] BYREF
  __int128 *v22; // [rsp+D8h] [rbp-78h]
  __int128 v23; // [rsp+E0h] [rbp-70h] BYREF
  PVOID BackTrace[20]; // [rsp+F0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1639866LL);
  if ( !FsRtlIsNtstatusExpected(**a2) )
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1639931LL);
      v5 = -1073741608;
    }
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 24) == 13
      && *(_BYTE *)(BugCheckParameter2 + 25) == 1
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
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_e5d86561cb2d3bf0fc8b678dd1b57e5b_Traceguids, v5);
          }
          KeBugCheckEx(0x24u, 0xB400190637uLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 64);
      if ( v12 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v12 + 5488)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 396) & 0x80008) == 0) )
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
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 104) )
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
        v14 = *(_QWORD *)(BugCheckParameter2 + 64);
        *(_DWORD *)(BugCheckParameter2 + 352) = 0;
        *(_DWORD *)(v14 + 6632) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_e5d86561cb2d3bf0fc8b678dd1b57e5b_Traceguids, v5);
        }
        KeBugCheckEx(0x24u, 0xB5001906B3uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 24) == 4 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 72);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1640097LL);
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 16) >= 0 )
      {
        if ( NtfsStatusDebugFlags && v5 )
          NtfsStatusTraceAndDebugInternal(0LL, v5, 1640102LL);
        *(_DWORD *)(BugCheckParameter2 + 16) = v5;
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
            v8,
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
          v22 = &v23;
          v2 = &v23;
          v23 = v19;
        }
        else
        {
          ActivityIdThread = (__int128 *)IoGetActivityIdThread(v16);
          if ( ActivityIdThread )
          {
            v2 = &v23;
            v23 = *ActivityIdThread;
          }
          v22 = v2;
        }
        McTemplateK0ph(*(unsigned __int16 *)(BugCheckParameter2 + 352), v8, v2);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_e5d86561cb2d3bf0fc8b678dd1b57e5b_Traceguids, v5);
    }
    KeBugCheckEx(0x24u, 0xB300190615uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
