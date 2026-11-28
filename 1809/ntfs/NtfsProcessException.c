/*
 * XREFs of NtfsProcessException @ 0x1C001953C
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonReadCallout @ 0x1C0030AB0 (NtfsCommonReadCallout.c)
 *     NtfsFsdLockControl @ 0x1C00480A0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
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
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsCommonCreateCallout @ 0x1C0108860 (NtfsCommonCreateCallout.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0126BA0 (NtfsFsdFlushBuffers.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012B6F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsCommonDispatchCallout @ 0x1C012E630 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C015D004 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     NtfsCommonCleanupCallout @ 0x1C0184FE0 (NtfsCommonCleanupCallout.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C01D4640 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02219DC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0228600 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02320C0 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C001B110 (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002E57C (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     WPP_SF_qqqDD @ 0x1C0047EC8 (WPP_SF_qqqDD.c)
 *     NtfsProcessExceptionFilter @ 0x1C004A500 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqqi @ 0x1C004A80C (WPP_SF_qqqqi.c)
 *     NtfsFreeRepairItem @ 0x1C004C0E4 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C004CB40 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C004D654 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004D6E4 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00F7FE8 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0108BEC (NtfsProcessRollbackListPriv.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0226744 (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned int v5; // esi
  int v6; // r13d
  int v7; // esi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rax
  _QWORD *v13; // r12
  _DWORD *v14; // rbx
  __int64 v15; // r15
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  _IRP *v24; // r13
  int v25; // ecx
  __int64 v26; // r15
  __int64 v27; // rdx
  char v28; // al
  int v29; // eax
  __int64 v30; // r14
  _SLIST_ENTRY **v32; // r14
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v37; // rsi
  char v38; // al
  __int64 v39; // rcx
  _QWORD *v40; // rbx
  _QWORD *v41; // r15
  __int64 v42; // r8
  PIRP TopLevelIrp; // rax
  _SLIST_ENTRY **v44; // rbx
  int v45; // eax
  struct _MDL *v46; // rdx
  __int64 v47; // r9
  int v48; // eax
  char v49; // [rsp+40h] [rbp-B8h]
  _SLIST_ENTRY **v50; // [rsp+48h] [rbp-B0h] BYREF
  _IRP *v51; // [rsp+50h] [rbp-A8h]
  __int64 v52; // [rsp+58h] [rbp-A0h]
  _QWORD *v53; // [rsp+60h] [rbp-98h]
  _QWORD *v54; // [rsp+68h] [rbp-90h]
  __int64 v55; // [rsp+70h] [rbp-88h]
  _DWORD *v56; // [rsp+78h] [rbp-80h]
  _QWORD *v57; // [rsp+80h] [rbp-78h]
  _QWORD *v58; // [rsp+88h] [rbp-70h] BYREF
  __int64 v59; // [rsp+90h] [rbp-68h]
  __int64 v60; // [rsp+98h] [rbp-60h]
  __int64 v62; // [rsp+108h] [rbp+10h]
  int v64; // [rsp+110h] [rbp+18h]
  char v65; // [rsp+118h] [rbp+20h] BYREF

  v62 = a2;
  v50 = 0LL;
  v49 = 0;
  v53 = 0LL;
  v4 = 0LL;
  v51 = 0LL;
  v55 = 0LL;
  v5 = a3;
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640350LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_e5d86561cb2d3bf0fc8b678dd1b57e5b_Traceguids, a1, v5);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_e5d86561cb2d3bf0fc8b678dd1b57e5b_Traceguids, a1, v5);
  }
  if ( a1 )
  {
    if ( v5 == -1073741432 )
    {
      v35 = *(_QWORD *)(a1 + 64);
      if ( v35 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v35 + 8LL * *(int *)(a1 + 352) + 9232));
        v5 = a3;
      }
    }
    if ( (v5 == -1073741566 || v5 == -1073741774) && *(_QWORD *)(a1 + 344) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      a2 = *(_QWORD *)(a1 + 344);
      if ( (a2 & 1) != 0
        || (*(_DWORD *)(a1 + 8) & 0x8000000) != 0
        || (*(_DWORD *)(TopLevelIrpContext + 8) & 0x8000000) != 0
        || !*(_QWORD *)(a1 + 64)
        || *(_BYTE *)(TopLevelIrpContext + 24) == 18
        || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        if ( !a2 || (a2 & 3) != 0 )
        {
          if ( (a2 & 2) != 0 )
          {
            a2 &= 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
              NtfsFreeRepairItem((PVOID)a2);
            *(_QWORD *)(a1 + 344) = 0LL;
          }
        }
        else
        {
          v37 = *(_QWORD *)(a2 + 152);
          NtfsFreeRepairItem(*(PVOID *)(a1 + 344));
          *(_QWORD *)(a1 + 344) = 0LL;
          NtfsPostVcbIsCorrupt(a1, 0, 0, 0, v37);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v55 = a1;
        v4 = v62 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(a1) != 0);
        v51 = (_IRP *)v4;
      }
    }
    v60 = v4;
    v6 = *(_DWORD *)(a1 + 16);
    v7 = v6;
    v64 = v6;
    v8 = *(_QWORD *)(a1 + 64);
    v52 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 792);
      if ( v9 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v10 = v9 + 640 * a2;
        v7 = v6;
        if ( v6 == -1073741432 )
          ++*(_DWORD *)(v10 + 104);
        else
          ++*(_DWORD *)(v10 + 108);
      }
    }
    if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 2 )
    {
      if ( v62 )
      {
        a2 = *(_QWORD *)(v62 + 8);
        if ( a2 )
        {
          v59 = *(_QWORD *)(v62 + 184);
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v59 + 48), (PMDL)a2);
          *(_QWORD *)(v62 + 8) = 0LL;
        }
      }
    }
    if ( v8 )
    {
      LOBYTE(a2) = 1;
      NtfsRestoreScbSnapshots(a1, a2);
      v12 = (_QWORD *)(a1 + 192);
      v56 = (_DWORD *)(a1 + 192);
      v54 = (_QWORD *)(a1 + 192);
      v13 = v53;
      while ( 1 )
      {
        v14 = v12;
        v15 = v12[1];
        if ( v15 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 104) + 8LL));
          v20 = *(_QWORD *)(v15 + 288);
          if ( v20 )
          {
            v21 = v14[6];
            if ( (v21 & 0x3000) != 0 )
            {
              *(_DWORD *)(v15 + 4) &= ~0x4000u;
              v21 = v14[6];
            }
            *(_DWORD *)(v20 + 248) &= ~v21;
            v22 = *(_QWORD *)(v15 + 288);
            if ( *(_DWORD *)(v22 + 248) )
              *(_DWORD *)(v22 + 252) |= v14[7];
            else
              *(_DWORD *)(v22 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 104) + 8LL));
          v23 = *((_QWORD *)v14 + 2);
          if ( v23 )
          {
            *(_DWORD *)(v23 + 144) &= ~0x20u;
            *((_QWORD *)v14 + 3) = 0LL;
            *((_QWORD *)v14 + 4) = 0LL;
          }
          else
          {
            memset(v14 + 2, 0, 0x20uLL);
            if ( v14 != v56 )
            {
              *v13 = *(_QWORD *)v14;
              ExFreePoolWithTag(v14, 0);
              v14 = v13;
              v54 = v13;
            }
          }
        }
        v12 = *(_QWORD **)v14;
        if ( !*(_QWORD *)v14 )
          break;
        v13 = v14;
        v53 = v14;
        v54 = v12;
      }
      if ( *(_DWORD *)(a1 + 20) && (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(a1, v8);
      }
      else
      {
        v16 = (_QWORD *)(a1 + 240);
        if ( (_QWORD *)*v16 != v16 )
          NtfsProcessRollbackListPriv(a1, v16, ((v6 >> 31) & 3u) + 1, 0LL);
        v17 = *(_QWORD *)(a1 + 400);
        if ( v17 && v17 != a1 + 400 )
        {
          LOBYTE(v11) = 1;
          LOBYTE(v16) = 1;
          TxfProcessTxfFcbCleanupListInternal(a1, v16, v11, 0LL);
        }
        v18 = *(void **)(a1 + 384);
        if ( v18 )
        {
          TxfRestoreIsoSnapshots(v18);
          *(_QWORD *)(a1 + 384) = 0LL;
        }
      }
      LOBYTE(v16) = 1;
      TxfProcessCancelList(a1, v16);
      NtfsRestoreScbSnapshots(a1, 0LL);
      if ( *(_QWORD *)(v8 + 288) != *(_QWORD *)(v8 + 328) )
      {
        v19 = *(_QWORD *)(v8 + 72);
        if ( v19 )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v19 + 168) + 104LL) + 64LL)) )
            *(_QWORD *)(v8 + 288) = *(_QWORD *)(v8 + 328);
        }
      }
    }
    v24 = v51;
    v25 = *(_DWORD *)(a1 + 12);
    if ( (v25 & 0x20) != 0 )
    {
      v38 = 0;
      v65 = 0;
      v39 = v25 & 0xFFFFFFDF;
      *(_DWORD *)(a1 + 12) = v39;
      v40 = *(_QWORD **)(a1 + 112);
      v57 = v40;
      while ( v40 != (_QWORD *)(a1 + 112) )
      {
        v41 = v40 - 10;
        v58 = v40 - 10;
        v40 = (_QWORD *)*v40;
        v57 = v40;
        if ( !v38 )
        {
          NtfsAcquireFcbTableExclusive(v39, v8);
          v38 = 1;
          v65 = 1;
        }
        v39 = *((unsigned int *)v41 + 1);
        if ( (v39 & 0x2000000) != 0 )
        {
          LODWORD(v39) = v39 & 0xFDFFFFFF;
          *((_DWORD *)v41 + 1) = v39;
          if ( (v39 & 0x4000000) != 0 && !*((_DWORD *)v41 + 7) )
          {
            NtfsDeleteFcb(a1, &v58, &v65);
            v38 = v65;
          }
          break;
        }
      }
      if ( v38 )
        NtfsReleaseFcbTable(v39, v8);
      ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
    }
    v26 = a1 + 104;
    v27 = *(_QWORD *)(a1 + 104);
    if ( a1 != v27 && *(int *)(v27 + 16) >= 0 )
    {
      if ( v7 == -1073741740 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641174LL);
        *(_DWORD *)(*(_QWORD *)v26 + 16LL) = -1073741608;
        v7 = v64;
        goto LABEL_154;
      }
      if ( v7 < 0 )
      {
        if ( (v42 = *(_QWORD *)(v62 + 184), v59 = v42, *(_BYTE *)(a1 + 24) != 4)
          || v7 != -1073741801 && v7 != -1073741670 && v7 != -1073741663
          || (*(_DWORD *)(v62 + 16) & 2) == 0
          || *(_DWORD *)(v42 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v27 + 16) = v7;
LABEL_154:
          *(_DWORD *)(*(_QWORD *)v26 + 4LL) |= 0x8000000u;
        }
      }
    }
    if ( v7 != -1073741608 && v7 != -1073741432 )
    {
LABEL_57:
      if ( v7 == -1073740761 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 && *(_BYTE *)(a1 + 24) == 4 )
      {
        v7 = -1073741672;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641426LL);
        v64 = -1073741672;
      }
      if ( v50 )
      {
        v32 = v50;
        *((_DWORD *)v50 + 4) = 0;
        *((_DWORD *)v32 + 3) &= ~0x20000u;
        v33 = NtfsPostRequest(v32);
        if ( v32 == (_SLIST_ENTRY **)a1 )
        {
          v62 = 0LL;
          a1 = 0LL;
          v7 = v33;
          v64 = v33;
        }
      }
      if ( v49 )
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        *(_DWORD *)(a1 + 16) = 0;
      }
      else if ( !a1 || (*(_DWORD *)(a1 + 8) & 0x42) != 2 && !v24 )
      {
        goto LABEL_64;
      }
      v62 = 0LL;
LABEL_64:
      if ( v62 )
      {
        if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 6 )
        {
          v46 = *(struct _MDL **)(v62 + 8);
          if ( v46 )
          {
            CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v62 + 184) + 48LL), v46);
            *(_QWORD *)(v62 + 8) = 0LL;
          }
        }
      }
      if ( a1
        && ((*(_DWORD *)(a1 + 4) & 0x400) == 0 && (*(_DWORD *)(a1 + 8) & 0x10000) == 0
         || v7 != -1073741608 && v7 != -1073741432) )
      {
        v34 = *(_QWORD *)(a1 + 400);
        if ( v34 )
        {
          if ( v34 != a1 + 400 )
          {
            LOBYTE(a4) = 1;
            TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 0LL, a4);
          }
        }
      }
      if ( a1 && (v29 = *(_DWORD *)(a1 + 12), (v29 & 1) != 0) && v62 )
      {
        *(_DWORD *)(a1 + 12) = v29 | 2;
      }
      else
      {
        v7 = v64;
        if ( NtfsStatusDebugFlags && v64 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v64, 1641622LL);
        LOBYTE(a4) = v62 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v62, v64, a4, v64 >= 0);
      }
      v30 = v55;
      if ( v55 )
      {
        *(_DWORD *)(a1 + 16) = v7;
        v7 = NtfsPostRepairRequest(v30, v24);
        if ( v7 != -1073741608 && (*(_DWORD *)(a1 + 8) & 0x42) != 2 )
        {
          v48 = *(_DWORD *)(v30 + 12);
          if ( (v48 & 1) != 0 && v24 )
          {
            *(_DWORD *)(v30 + 12) = v48 | 2;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              if ( v7 )
                NtfsStatusTraceAndDebugInternal(v30, (unsigned int)v7, 1641672LL);
            }
            LOBYTE(v47) = v60 != 0;
            NtfsExtendedCompleteRequestInternal(v30, v24, v7, v47, v7 >= 0);
          }
        }
      }
      return (unsigned int)v7;
    }
    v28 = *(_BYTE *)(a1 + 24);
    if ( v28 == 2 )
    {
      v49 = 1;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) == 0 )
        goto LABEL_57;
      v7 = 259;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641270LL);
    }
    else
    {
      if ( v28 == 3 && (a1 != *(_QWORD *)v26 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v62 + 16) & 2) != 0) )
      {
LABEL_56:
        v49 = 1;
        goto LABEL_57;
      }
      if ( a1 == *(_QWORD *)v26 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
        {
          v50 = (_SLIST_ENTRY **)a1;
          goto LABEL_57;
        }
        goto LABEL_56;
      }
      if ( v7 == -1073741432 )
      {
        ++*(_DWORD *)(v8 + 4780);
        if ( *(_QWORD *)(v8 + 1320) == NtfsLarge0.QuadPart )
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v8 + 1320),
            *(_QWORD *)(v8 + 808),
            NtfsLarge0.QuadPart);
        if ( *(_QWORD *)v26 == a1 && (*(_DWORD *)(v8 + 556) & 1) == 0 && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x800) != 0
            && *(_BYTE *)(a1 + 24) == 4
            && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            TopLevelIrp = IoGetTopLevelIrp();
            *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
          }
          else
          {
            v50 = 0LL;
            NtfsInitializeIrpContext(0LL, 1, 0, &v50);
            v44 = v50;
            if ( v50 )
            {
              NtfsSetIrpContextVcb((__int64)v50, v8);
              v44[20] = (_SLIST_ENTRY *)*((_QWORD *)&v44[8][50].Next + 1);
              *((_DWORD *)v44 + 88) = *(_DWORD *)(a1 + 352);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 560));
              v45 = *(_DWORD *)(v8 + 556);
              if ( (v45 & 1) != 0 )
              {
                NtfsCleanupIrpContext((__int64)v44, 0);
                v50 = 0LL;
              }
              else
              {
                *(_DWORD *)(v8 + 556) = v45 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 560));
            }
          }
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641407LL);
      v7 = -1073741740;
    }
    v64 = v7;
    goto LABEL_57;
  }
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640375LL);
  LOBYTE(a4) = v62 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v62, a3, a4, (a3 & 0x80000000) == 0);
  return a3;
}
