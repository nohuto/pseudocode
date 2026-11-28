/*
 * XREFs of NtfsProcessException @ 0x1C00087F8
 * Callers:
 *     NtfsFsdWrite @ 0x1C000C2D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016290 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00262D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonReadCallout @ 0x1C002F5A0 (NtfsCommonReadCallout.c)
 *     NtfsFsdLockControl @ 0x1C0048730 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C00520E0 (TxfThawRmsWorker.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00C9330 (NtfsCheckpointAllVolumesWorker.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfTransMgrPrepareCommit @ 0x1C00DA4A4 (TxfTransMgrPrepareCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 *     TxfDeleteLinks @ 0x1C00DF894 (TxfDeleteLinks.c)
 *     NtfsCommonCreateCallout @ 0x1C00E1000 (NtfsCommonCreateCallout.c)
 *     NtfsFsdSetInformation @ 0x1C00E39C0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00FF930 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C0119F60 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C011AF00 (NtfsFsdCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0128530 (NtfsFsdDeviceControl.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C012A440 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFsdFileSystemControl @ 0x1C012C310 (NtfsFsdFileSystemControl.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01318CC (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0132A70 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCommonQueryOpen @ 0x1C013B6B0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C01434A0 (NtfsFsdFlushBuffers.c)
 *     NtfsCommonDispatchCallout @ 0x1C0149730 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014DAE0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1C015BCA0 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0171244 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     NtfsFsdPnp @ 0x1C0175660 (NtfsFsdPnp.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0182320 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 *     NtfsCommonCleanupCallout @ 0x1C018A5B0 (NtfsCommonCleanupCallout.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C01E7EB0 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020D650 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0228C18 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022CB28 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0232F30 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233DC8 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02396DC (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C023D9AC (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0009978 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C000A724 (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C000A944 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsFindRollbackStructByType @ 0x1C00192D0 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024474 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     WPP_SF_qqqDD @ 0x1C0048390 (WPP_SF_qqqDD.c)
 *     NtfsProcessExceptionFilter @ 0x1C004A978 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqqi @ 0x1C004AC84 (WPP_SF_qqqqi.c)
 *     NtfsFreeRepairItem @ 0x1C004C5A8 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C004D010 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C004DB5C (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004DBF0 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059C70 (NtfsPostVcbIsCorrupt.c)
 *     NtfsProcessRollbackListPriv @ 0x1C00E1104 (NtfsProcessRollbackListPriv.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00EF7D0 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsReleaseFcbTable @ 0x1C0145EF0 (NtfsReleaseFcbTable.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0231BBC (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned int v5; // esi
  int v6; // r12d
  int v7; // esi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  _DWORD *v15; // rbx
  __int64 v16; // r15
  _QWORD *v17; // rdx
  __int64 v18; // rax
  void *v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // r15
  __int64 v27; // rdx
  char v28; // al
  int v29; // eax
  __int64 v30; // r14
  _DWORD *v32; // r14
  unsigned int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  char v36; // al
  __int64 v37; // rcx
  _QWORD *v38; // rbx
  _QWORD *v39; // r15
  _DWORD *v40; // rbx
  int v41; // eax
  __int64 TopLevelIrpContext; // rax
  __int64 v43; // rsi
  __int64 v44; // r8
  PIRP TopLevelIrp; // rax
  struct _MDL *v46; // rdx
  __int64 v47; // r9
  int v48; // eax
  char v49; // [rsp+40h] [rbp-B8h]
  _DWORD *v50; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-A8h]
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
  unsigned int v64; // [rsp+110h] [rbp+18h]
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
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640340LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_f617b87ad087351f5cf6cd8464f4f786_Traceguids, a1, v5);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_f617b87ad087351f5cf6cd8464f4f786_Traceguids, a1, v5);
  }
  if ( a1 )
  {
    if ( v5 == -1073741432 )
    {
      v35 = *(_QWORD *)(a1 + 96);
      if ( v35 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v35 + 8LL * *(int *)(a1 + 384) + 9240));
        v5 = a3;
      }
    }
    if ( (v5 == -1073741566 || v5 == -1073741774) && *(_QWORD *)(a1 + 376) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      a2 = *(_QWORD *)(a1 + 376);
      if ( (a2 & 1) != 0
        || (*(_DWORD *)(a1 + 8) & 0x8000000) != 0
        || (*(_DWORD *)(TopLevelIrpContext + 8) & 0x8000000) != 0
        || !*(_QWORD *)(a1 + 96)
        || *(_BYTE *)(TopLevelIrpContext + 24) == 18
        || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      {
        if ( !a2 || (a2 & 3) != 0 )
        {
          if ( (a2 & 2) != 0 )
          {
            a2 &= 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
              NtfsFreeRepairItem((PVOID)a2);
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
        else
        {
          v43 = *(_QWORD *)(a2 + 152);
          NtfsFreeRepairItem(*(PVOID *)(a1 + 376));
          *(_QWORD *)(a1 + 376) = 0LL;
          NtfsPostVcbIsCorrupt(a1, 0, 0, 0, v43);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v55 = a1;
        v4 = v62 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(a1) != 0);
        v51 = v4;
      }
    }
    v60 = v4;
    v6 = *(_DWORD *)(a1 + 16);
    v7 = v6;
    v64 = v6;
    v8 = *(_QWORD *)(a1 + 96);
    v52 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 800);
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
      v13 = (_QWORD *)(a1 + 224);
      v56 = (_DWORD *)(a1 + 224);
      v54 = (_QWORD *)(a1 + 224);
      v14 = v53;
      while ( 1 )
      {
        v15 = v13;
        v16 = v13[1];
        if ( v16 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
          v20 = *(_QWORD *)(v16 + 288);
          if ( v20 )
          {
            v21 = v15[6];
            if ( (v21 & 0x3000) != 0 )
            {
              *(_DWORD *)(v16 + 4) &= ~0x4000u;
              v21 = v15[6];
            }
            *(_DWORD *)(v20 + 248) &= ~v21;
            v22 = *(_QWORD *)(v16 + 288);
            if ( *(_DWORD *)(v22 + 248) )
              *(_DWORD *)(v22 + 252) |= v15[7];
            else
              *(_DWORD *)(v22 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
          v23 = *((_QWORD *)v15 + 2);
          if ( v23 )
          {
            *(_DWORD *)(v23 + 144) &= ~0x20u;
            *((_QWORD *)v15 + 3) = 0LL;
            *((_QWORD *)v15 + 4) = 0LL;
          }
          else
          {
            memset(v15 + 2, 0, 0x20uLL);
            if ( v15 != v56 )
            {
              *v14 = *(_QWORD *)v15;
              ExFreePoolWithTag(v15, 0);
              v15 = v14;
              v54 = v14;
            }
          }
        }
        v13 = *(_QWORD **)v15;
        if ( !*(_QWORD *)v15 )
          break;
        v14 = v15;
        v53 = v15;
        v54 = v13;
      }
      if ( *(_DWORD *)(a1 + 20) && (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(a1, v8);
      }
      else
      {
        v17 = (_QWORD *)(a1 + 272);
        if ( (_QWORD *)*v17 != v17 )
          NtfsProcessRollbackListPriv(v11, v17, ((v6 >> 31) & 3u) + 1, 0LL);
        v18 = *(_QWORD *)(a1 + 432);
        if ( v18 && v18 != a1 + 432 )
        {
          LOBYTE(v12) = 1;
          LOBYTE(v17) = 1;
          TxfProcessTxfFcbCleanupListInternal(a1, v17, v12, 0LL);
        }
        v19 = *(void **)(a1 + 416);
        if ( v19 )
        {
          TxfRestoreIsoSnapshots(v19);
          *(_QWORD *)(a1 + 416) = 0LL;
        }
      }
      LOBYTE(v17) = 1;
      TxfProcessCancelList(a1, v17);
      NtfsRestoreScbSnapshots(a1, 0LL);
      if ( *(_QWORD *)(v8 + 296) == *(_QWORD *)(v8 + 336) || (v24 = *(_QWORD *)(v8 + 72)) == 0 )
      {
        v4 = v51;
      }
      else
      {
        v4 = v51;
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v24 + 168) + 104LL) + 64LL)) )
          *(_QWORD *)(v8 + 296) = *(_QWORD *)(v8 + 336);
      }
    }
    v25 = *(_DWORD *)(a1 + 12);
    if ( (v25 & 0x20) != 0 )
    {
      v36 = 0;
      v65 = 0;
      v37 = v25 & 0xFFFFFFDF;
      *(_DWORD *)(a1 + 12) = v37;
      v38 = *(_QWORD **)(a1 + 144);
      v57 = v38;
      while ( v38 != (_QWORD *)(a1 + 144) )
      {
        v39 = v38 - 10;
        v58 = v38 - 10;
        v38 = (_QWORD *)*v38;
        v57 = v38;
        if ( !v36 )
        {
          NtfsAcquireFcbTableExclusive(v37, v8);
          v36 = 1;
          v65 = 1;
        }
        v37 = *((unsigned int *)v39 + 1);
        if ( (v37 & 0x2000000) != 0 )
        {
          LODWORD(v37) = v37 & 0xFDFFFFFF;
          *((_DWORD *)v39 + 1) = v37;
          if ( (v37 & 0x4000000) != 0 && !*((_DWORD *)v39 + 7) )
          {
            NtfsDeleteFcb(a1, &v58, &v65);
            v36 = v65;
          }
          break;
        }
      }
      if ( v36 )
        NtfsReleaseFcbTable(v37, v8);
      ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
    }
    v26 = a1 + 136;
    v27 = *(_QWORD *)(a1 + 136);
    if ( a1 != v27 && *(int *)(v27 + 16) >= 0 )
    {
      if ( v7 == -1073741740 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641168LL);
        *(_DWORD *)(*(_QWORD *)v26 + 16LL) = -1073741608;
        v7 = v6;
        goto LABEL_168;
      }
      if ( v7 < 0 )
      {
        if ( (v44 = *(_QWORD *)(v62 + 184), v59 = v44, *(_BYTE *)(a1 + 24) != 4)
          || v7 != -1073741801 && v7 != -1073741670 && v7 != -1073741663
          || (*(_DWORD *)(v62 + 16) & 2) == 0
          || *(_DWORD *)(v44 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v27 + 16) = v7;
LABEL_168:
          *(_DWORD *)(*(_QWORD *)v26 + 4LL) |= 0x8000000u;
        }
      }
    }
    if ( v7 != -1073741608 && v7 != -1073741432 )
      goto LABEL_58;
    v28 = *(_BYTE *)(a1 + 24);
    if ( v28 == 2 )
    {
      v49 = 1;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) == 0 )
        goto LABEL_58;
      v7 = 259;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641264LL);
    }
    else
    {
      if ( v28 == 3 && (a1 != *(_QWORD *)v26 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v62 + 16) & 2) != 0) )
        goto LABEL_91;
      if ( a1 == *(_QWORD *)v26 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( (*(_DWORD *)(a1 + 4) & 0x800) == 0 )
        {
LABEL_91:
          v49 = 1;
          goto LABEL_58;
        }
        v50 = (_DWORD *)a1;
LABEL_58:
        if ( v7 == -1073740761 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 && *(_BYTE *)(a1 + 24) == 4 )
        {
          v7 = -1073741672;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641420LL);
          v64 = -1073741672;
        }
        if ( v50 )
        {
          v32 = v50;
          v50[4] = 0;
          v32[3] &= ~0x20000u;
          v33 = NtfsPostRequest(v32);
          if ( v32 == (_DWORD *)a1 )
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
        else if ( !a1 || (*(_DWORD *)(a1 + 8) & 0x42) != 2 && !v4 )
        {
          goto LABEL_62;
        }
        v62 = 0LL;
LABEL_62:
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
          v34 = *(_QWORD *)(a1 + 432);
          if ( v34 )
          {
            if ( v34 != a1 + 432 )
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
            NtfsStatusTraceAndDebugInternal(a1, v64, 1641633LL);
          LOBYTE(a4) = v62 != 0;
          NtfsExtendedCompleteRequestInternal(a1, v62, v64, a4, (v64 & 0x80000000) == 0);
        }
        v30 = v55;
        if ( v55 )
        {
          *(_DWORD *)(a1 + 16) = v7;
          v7 = NtfsPostRepairRequest(v30, v4);
          if ( v7 != -1073741608 && (*(_DWORD *)(a1 + 8) & 0x42) != 2 )
          {
            v48 = *(_DWORD *)(v30 + 12);
            if ( (v48 & 1) != 0 && v4 )
            {
              *(_DWORD *)(v30 + 12) = v48 | 2;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
              {
                if ( v7 )
                  NtfsStatusTraceAndDebugInternal(v30, (unsigned int)v7, 1641683LL);
              }
              LOBYTE(v47) = v60 != 0;
              NtfsExtendedCompleteRequestInternal(v30, v4, (unsigned int)v7, v47, v7 >= 0);
            }
          }
        }
        return (unsigned int)v7;
      }
      if ( v7 == -1073741432 )
      {
        ++*(_DWORD *)(v8 + 4796);
        if ( *(_QWORD *)(v8 + 1328) == NtfsLarge0.QuadPart )
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v8 + 1328),
            *(_QWORD *)(v8 + 816),
            NtfsLarge0.QuadPart);
        if ( *(_QWORD *)v26 == a1 && (*(_DWORD *)(v8 + 564) & 1) == 0 && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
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
            LOBYTE(v27) = 1;
            NtfsInitializeIrpContextInternal(0LL, v27, 0LL, &v50);
            v40 = v50;
            if ( v50 )
            {
              NtfsSetIrpContextVcb(v50, v8);
              *((_QWORD *)v40 + 24) = *(_QWORD *)(*((_QWORD *)v40 + 12) + 816LL);
              v40[96] = *(_DWORD *)(a1 + 384);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 568));
              v41 = *(_DWORD *)(v8 + 564);
              if ( (v41 & 1) != 0 )
              {
                NtfsCleanupIrpContext(v40, 0LL);
                v50 = 0LL;
              }
              else
              {
                *(_DWORD *)(v8 + 564) = v41 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 568));
            }
          }
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641401LL);
      v7 = -1073741740;
    }
    v64 = v7;
    goto LABEL_58;
  }
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640365LL);
  LOBYTE(a4) = v62 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, v62, a3, a4, (a3 & 0x80000000) == 0);
  return a3;
}
