/*
 * XREFs of NtfsProcessException @ 0x1C001CAF8
 * Callers:
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0022D10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C0044020 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C004DE60 (TxfThawRmsWorker.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00AE498 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdSetInformation @ 0x1C00BE930 (NtfsFsdSetInformation.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00CB110 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00D0F80 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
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
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01325B8 (TxfIoCreateFile.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0151F20 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F6938 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F9840 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01FF2F8 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01FFDC8 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02091A8 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsFindRollbackStructByType @ 0x1C001B160 (NtfsFindRollbackStructByType.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C001E53C (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002A8E0 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     WPP_SF_qqqDD @ 0x1C0043A48 (WPP_SF_qqqDD.c)
 *     NtfsProcessExceptionFilter @ 0x1C0045E18 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqqx @ 0x1C0046118 (WPP_SF_qqqqx.c)
 *     NtfsFreeRepairItem @ 0x1C00483E0 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C0048DF4 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C00497F8 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0049834 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00FA858 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010DD94 (NtfsProcessRollbackListPriv.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01FE2E0 (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  int v5; // r12d
  int v6; // esi
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  _DWORD *v13; // rbx
  __int64 v14; // r15
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  void *v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // r15
  __int64 v25; // rdx
  char v26; // al
  int v27; // eax
  __int64 v28; // r14
  _SLIST_ENTRY **v30; // r14
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v35; // rsi
  char v36; // al
  __int64 v37; // rcx
  _QWORD *v38; // rbx
  _QWORD *v39; // r15
  __int64 v40; // r8
  PIRP TopLevelIrp; // rax
  _SLIST_ENTRY **v42; // rbx
  _DWORD *v43; // r8
  int v44; // eax
  struct _MDL *v45; // rdx
  __int64 v46; // r9
  int v47; // eax
  char v48; // [rsp+40h] [rbp-B8h]
  _SLIST_ENTRY **v49; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+50h] [rbp-A8h]
  __int64 v51; // [rsp+58h] [rbp-A0h]
  _QWORD *v52; // [rsp+60h] [rbp-98h]
  _QWORD *v53; // [rsp+68h] [rbp-90h]
  __int64 v54; // [rsp+70h] [rbp-88h]
  _DWORD *v55; // [rsp+78h] [rbp-80h]
  _QWORD *v56; // [rsp+80h] [rbp-78h]
  _QWORD *v57; // [rsp+88h] [rbp-70h] BYREF
  __int64 v58; // [rsp+90h] [rbp-68h]
  __int64 v59; // [rsp+98h] [rbp-60h]
  __int64 v61; // [rsp+108h] [rbp+10h]
  unsigned int v62; // [rsp+110h] [rbp+18h]
  int v63; // [rsp+110h] [rbp+18h]
  char v64; // [rsp+118h] [rbp+20h] BYREF

  v62 = a3;
  v61 = a2;
  v49 = 0LL;
  v48 = 0;
  v52 = 0LL;
  v4 = 0LL;
  v50 = 0LL;
  v54 = 0LL;
  if ( NtfsStatusDebugFlags && (_DWORD)a3 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1640323LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_43223fae81843a6433edd0bc84cc6f16_Traceguids, a1, v62);
  }
  if ( a1 )
  {
    if ( v62 == -1073741432 )
    {
      v33 = *(_QWORD *)(a1 + 64);
      if ( v33 )
        _InterlockedIncrement64((volatile signed __int64 *)(v33 + 8LL * *(int *)(a1 + 352) + 8952));
    }
    if ( (v62 == -1073741566 || v62 == -1073741774) && *(_QWORD *)(a1 + 344) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      a2 = *(_QWORD *)(a1 + 344);
      if ( (a2 & 1) != 0
        || (*(_DWORD *)(a1 + 8) & 0x8000000) != 0
        || (*(_DWORD *)(TopLevelIrpContext + 8) & 0x8000000) != 0
        || !*(_QWORD *)(a1 + 64)
        || *(_BYTE *)(TopLevelIrpContext + 28) == 18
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
          v35 = *(_QWORD *)(a2 + 152);
          NtfsFreeRepairItem(*(PVOID *)(a1 + 344));
          *(_QWORD *)(a1 + 344) = 0LL;
          NtfsPostVcbIsCorrupt(a1, 0, 0, 0, v35);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v54 = a1;
        v4 = v61 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(a1) != 0);
        v50 = v4;
      }
    }
    v59 = v4;
    v5 = *(_DWORD *)(a1 + 20);
    v6 = v5;
    v63 = v5;
    v7 = *(_QWORD *)(a1 + 64);
    v51 = v7;
    if ( v7 )
    {
      a3 = *(_QWORD *)(v7 + 792);
      if ( a3 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v8 = a3 + 640 * a2;
        v6 = v5;
        if ( v5 == -1073741432 )
          ++*(_DWORD *)(v8 + 104);
        else
          ++*(_DWORD *)(v8 + 108);
      }
    }
    if ( *(_BYTE *)(a1 + 28) == 4 && (*(_BYTE *)(a1 + 29) & 6) == 2 )
    {
      if ( v61 )
      {
        a2 = *(_QWORD *)(v61 + 8);
        if ( a2 )
        {
          v58 = *(_QWORD *)(v61 + 184);
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v58 + 48), (PMDL)a2);
          *(_QWORD *)(v61 + 8) = 0LL;
        }
      }
    }
    if ( v7 )
    {
      LOBYTE(a2) = 1;
      NtfsRestoreScbSnapshots(a1, a2);
      v11 = (_QWORD *)(a1 + 192);
      v55 = (_DWORD *)(a1 + 192);
      v53 = (_QWORD *)(a1 + 192);
      v12 = v52;
      while ( 1 )
      {
        v13 = v11;
        v14 = v11[1];
        if ( v14 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
          v18 = *(_QWORD *)(v14 + 272);
          if ( v18 )
          {
            v19 = v13[6];
            if ( (v19 & 0x3000) != 0 )
            {
              *(_DWORD *)(v14 + 4) &= ~0x4000u;
              v19 = v13[6];
            }
            *(_DWORD *)(v18 + 248) &= ~v19;
            v20 = *(_QWORD *)(v14 + 272);
            if ( *(_DWORD *)(v20 + 248) )
              *(_DWORD *)(v20 + 252) |= v13[7];
            else
              *(_DWORD *)(v20 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
          v21 = *((_QWORD *)v13 + 2);
          if ( v21 )
          {
            *(_DWORD *)(v21 + 144) &= ~0x20u;
            *((_QWORD *)v13 + 3) = 0LL;
            *((_QWORD *)v13 + 4) = 0LL;
          }
          else
          {
            memset(v13 + 2, 0, 0x20uLL);
            if ( v13 != v55 )
            {
              *v12 = *(_QWORD *)v13;
              ExFreePoolWithTag(v13, 0);
              v13 = v12;
              v53 = v12;
            }
          }
        }
        v11 = *(_QWORD **)v13;
        if ( !*(_QWORD *)v13 )
          break;
        v12 = v13;
        v52 = v13;
        v53 = v11;
      }
      if ( *(_DWORD *)(a1 + 24) && (*(_DWORD *)(v7 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(a1);
      }
      else
      {
        v15 = (_QWORD *)(a1 + 240);
        if ( (_QWORD *)*v15 != v15 )
          NtfsProcessRollbackListPriv(v9, v15, ((v5 >> 31) & 3u) + 1, 0LL);
        v16 = *(_QWORD *)(a1 + 400);
        if ( v16 && v16 != a1 + 400 )
        {
          LOBYTE(v10) = 1;
          LOBYTE(v15) = 1;
          TxfProcessTxfFcbCleanupListInternal(a1, v15, v10, 0LL);
        }
        v17 = *(void **)(a1 + 384);
        if ( v17 )
        {
          TxfRestoreIsoSnapshots(v17);
          *(_QWORD *)(a1 + 384) = 0LL;
        }
      }
      LOBYTE(v15) = 1;
      TxfProcessCancelList(a1, v15);
      NtfsRestoreScbSnapshots(a1, 0LL);
      if ( *(_QWORD *)(v7 + 288) == *(_QWORD *)(v7 + 328) || (v22 = *(_QWORD *)(v7 + 72)) == 0 )
      {
        v4 = v50;
      }
      else
      {
        v4 = v50;
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v22 + 168) + 96LL) + 64LL)) )
          *(_QWORD *)(v7 + 288) = *(_QWORD *)(v7 + 328);
      }
    }
    v23 = *(_DWORD *)(a1 + 12);
    if ( (v23 & 0x20) != 0 )
    {
      v36 = 0;
      v64 = 0;
      v37 = v23 & 0xFFFFFFDF;
      *(_DWORD *)(a1 + 12) = v37;
      v38 = *(_QWORD **)(a1 + 112);
      v56 = v38;
      while ( v38 != (_QWORD *)(a1 + 112) )
      {
        v39 = v38 - 9;
        v57 = v38 - 9;
        v38 = (_QWORD *)*v38;
        v56 = v38;
        if ( !v36 )
        {
          NtfsAcquireFcbTableExclusive(v37, v7, a3);
          v36 = 1;
          v64 = 1;
        }
        v37 = *((unsigned int *)v39 + 1);
        if ( (v37 & 0x2000000) != 0 )
        {
          LODWORD(v37) = v37 & 0xFDFFFFFF;
          *((_DWORD *)v39 + 1) = v37;
          if ( (v37 & 0x4000000) != 0 && !*((_DWORD *)v39 + 7) )
          {
            NtfsDeleteFcb(a1, &v57, &v64);
            v36 = v64;
          }
          break;
        }
      }
      if ( v36 )
        NtfsReleaseFcbTable(v37, v7);
      ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
    }
    v24 = a1 + 104;
    v25 = *(_QWORD *)(a1 + 104);
    if ( a1 != v25 && *(int *)(v25 + 20) >= 0 )
    {
      if ( v6 == -1073741740 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641147LL);
        *(_DWORD *)(*(_QWORD *)v24 + 20LL) = -1073741608;
        v6 = v5;
        goto LABEL_148;
      }
      if ( v6 < 0 )
      {
        if ( (v40 = *(_QWORD *)(v61 + 184), v58 = v40, *(_BYTE *)(a1 + 28) != 4)
          || v6 != -1073741801 && v6 != -1073741670 && v6 != -1073741663
          || (*(_DWORD *)(v61 + 16) & 2) == 0
          || *(_DWORD *)(v40 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v25 + 20) = v6;
LABEL_148:
          *(_DWORD *)(*(_QWORD *)v24 + 4LL) |= 0x8000000u;
        }
      }
    }
    if ( v6 != -1073741608 && v6 != -1073741432 )
    {
LABEL_56:
      if ( v6 == -1073740761 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 && *(_BYTE *)(a1 + 28) == 4 )
      {
        v6 = -1073741672;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641399LL);
        v63 = -1073741672;
      }
      if ( v49 )
      {
        v30 = v49;
        *((_DWORD *)v49 + 5) = 0;
        *((_DWORD *)v30 + 3) &= ~0x20000u;
        v31 = NtfsPostRequest(v30);
        if ( v30 == (_SLIST_ENTRY **)a1 )
        {
          v61 = 0LL;
          a1 = 0LL;
          v6 = v31;
          v63 = v31;
        }
      }
      if ( v48 )
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        *(_DWORD *)(a1 + 20) = 0;
      }
      else if ( !a1 || (*(_DWORD *)(a1 + 8) & 0x42) != 2 && !v4 )
      {
        goto LABEL_63;
      }
      v61 = 0LL;
LABEL_63:
      if ( v61 )
      {
        if ( *(_BYTE *)(a1 + 28) == 4 && (*(_BYTE *)(a1 + 29) & 6) == 6 )
        {
          v45 = *(struct _MDL **)(v61 + 8);
          if ( v45 )
          {
            CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v61 + 184) + 48LL), v45);
            *(_QWORD *)(v61 + 8) = 0LL;
          }
        }
      }
      if ( a1
        && ((*(_DWORD *)(a1 + 4) & 0x400) == 0 && (*(_DWORD *)(a1 + 8) & 0x10000) == 0
         || v6 != -1073741608 && v6 != -1073741432) )
      {
        v32 = *(_QWORD *)(a1 + 400);
        if ( v32 )
        {
          if ( v32 != a1 + 400 )
          {
            LOBYTE(a4) = 1;
            TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 0LL, a4);
          }
        }
      }
      if ( a1 && (v27 = *(_DWORD *)(a1 + 12), (v27 & 1) != 0) && v61 )
      {
        *(_DWORD *)(a1 + 12) = v27 | 2;
      }
      else
      {
        v6 = v63;
        if ( NtfsStatusDebugFlags && v63 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v63, 1641595LL);
        LOBYTE(a4) = v61 != 0;
        NtfsExtendedCompleteRequestInternal(a1, v61, v63, a4, v63 >= 0);
      }
      v28 = v54;
      if ( v54 )
      {
        *(_DWORD *)(a1 + 20) = v6;
        v6 = NtfsPostRepairRequest(v28, v4);
        if ( v6 != -1073741608 && (*(_DWORD *)(a1 + 8) & 0x42) != 2 )
        {
          v47 = *(_DWORD *)(v28 + 12);
          if ( (v47 & 1) != 0 && v4 )
          {
            *(_DWORD *)(v28 + 12) = v47 | 2;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              if ( v6 )
                NtfsStatusTraceAndDebugInternal(v28, (unsigned int)v6, 1641645LL);
            }
            LOBYTE(v46) = v59 != 0;
            NtfsExtendedCompleteRequestInternal(v28, v4, v6, v46, v6 >= 0);
          }
        }
      }
      return (unsigned int)v6;
    }
    v26 = *(_BYTE *)(a1 + 28);
    if ( v26 == 2 )
    {
      v48 = 1;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) == 0 )
        goto LABEL_56;
      v6 = 259;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641243LL);
    }
    else
    {
      if ( v26 == 3 && (a1 != *(_QWORD *)v24 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v61 + 16) & 2) != 0) )
      {
LABEL_55:
        v48 = 1;
        goto LABEL_56;
      }
      if ( a1 == *(_QWORD *)v24 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
        {
          v49 = (_SLIST_ENTRY **)a1;
          goto LABEL_56;
        }
        goto LABEL_55;
      }
      if ( v6 == -1073741432 )
      {
        ++*(_DWORD *)(v7 + 4780);
        if ( *(_QWORD *)(v7 + 1320) == NtfsLarge0.QuadPart )
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v7 + 1320),
            *(_QWORD *)(v7 + 808),
            NtfsLarge0.QuadPart);
        if ( *(_QWORD *)v24 == a1 && (*(_DWORD *)(v7 + 556) & 1) == 0 && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x800) != 0
            && *(_BYTE *)(a1 + 28) == 4
            && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            TopLevelIrp = IoGetTopLevelIrp();
            *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
          }
          else
          {
            v49 = 0LL;
            NtfsInitializeIrpContext(0LL, 1, 0, &v49);
            v42 = v49;
            if ( v49 )
            {
              NtfsSetIrpContextVcb((__int64)v49, v7);
              v42[20] = (_SLIST_ENTRY *)*((_QWORD *)&v42[8][50].Next + 1);
              *((_DWORD *)v42 + 88) = *(_DWORD *)(a1 + 352);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 560));
              v44 = *(_DWORD *)(v7 + 556);
              if ( (v44 & 1) != 0 )
              {
                NtfsCleanupIrpContext((__int64)v42, 0, v43);
                v49 = 0LL;
              }
              else
              {
                *(_DWORD *)(v7 + 556) = v44 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 560));
            }
          }
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641380LL);
      v6 = -1073741740;
    }
    v63 = v6;
    goto LABEL_56;
  }
  if ( NtfsStatusDebugFlags && v62 )
    NtfsStatusTraceAndDebugInternal(0LL, v62, 1640341LL);
  LOBYTE(a4) = v61 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, v61, v62, a4, (v62 & 0x80000000) == 0);
  return v62;
}
