/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000A280
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00BADA0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C00DB510 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0126BA0 (NtfsFsdFlushBuffers.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfGetTransactionRequest @ 0x1C0029380 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0051F38 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0052380 (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0159F38 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01CC410 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01D8110 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsPerformVerify @ 0x1C024AD2C (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  __int64 v3; // r13
  __int64 v4; // r15
  NTSTATUS TransactionRequest; // edi
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  _QWORD *v11; // rcx
  __int64 result; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // r14
  _DWORD *v15; // rsi
  __int64 v16; // rcx
  int v17; // ecx
  unsigned __int32 v18; // eax
  int v19; // edx
  int v20; // ebx
  PIRP v21; // r13
  volatile signed __int32 *p_Lock; // rbx
  char v23; // r12
  __int64 v24; // rdx
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  char v28; // r12
  PIRP v29; // rbx
  char v30; // r15
  _QWORD *v31; // r14
  __int64 v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  int v37; // eax
  void *v38; // rcx
  unsigned __int32 v39; // eax
  int v40; // eax
  __int64 v41; // r13
  __int64 v42; // r8
  __int64 v43; // r12
  _QWORD *NextChildScb; // rbx
  __int64 v45; // r9
  _QWORD *v46; // rsi
  int v47; // eax
  PVOID *v48; // r15
  PRKEVENT v49; // r12
  ULONG v50; // r8d
  _IRP *v51; // r14
  unsigned __int32 v52; // eax
  _QWORD *v53; // r14
  __int64 v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rax
  __int64 v57; // rcx
  int v58; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-C0h]
  unsigned __int8 v61; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  _QWORD *v63; // [rsp+50h] [rbp-98h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-8Ch]
  PRKEVENT Event; // [rsp+60h] [rbp-88h]
  __int64 v66; // [rsp+68h] [rbp-80h] BYREF
  PIRP Irp; // [rsp+70h] [rbp-78h]
  __int64 v68; // [rsp+78h] [rbp-70h]
  _QWORD *v69; // [rsp+80h] [rbp-68h]
  _QWORD *i; // [rsp+88h] [rbp-60h]
  __int64 v71; // [rsp+90h] [rbp-58h] BYREF
  __int64 v72; // [rsp+98h] [rbp-50h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-48h]
  __int64 Fcb; // [rsp+A8h] [rbp-40h]
  int v76; // [rsp+F8h] [rbp+10h] BYREF
  char v77; // [rsp+100h] [rbp+18h] BYREF
  char v78; // [rsp+108h] [rbp+20h] BYREF

  v3 = a1;
  v61 = 0;
  v4 = 0LL;
  TransactionRequest = 0;
  Status = 0;
  v6 = *(_DWORD *)(a1 + 12);
  if ( (v6 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(v3 + 12) &= ~0x8000000u;
    v6 = *(_DWORD *)(v3 + 12);
  }
  if ( (a2 == -1073741608 || a2 == -1073741740)
    && (v6 & 0x20000) != 0
    && v3 == *(_QWORD *)(v3 + 104)
    && *(_BYTE *)IoGetTopLevelIrp() )
  {
    *(_DWORD *)(v3 + 12) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v3 + 64), 0LL);
  }
  v7 = *(_QWORD *)(v3 + 72);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 184);
    v9 = *(_DWORD *)(v3 + 4);
    if ( (v9 & 0x200000) != 0 )
    {
      *(_DWORD *)(v3 + 4) = v9 & 0xFFDFFFFF;
      NtfsPerformVerify(v3, v7);
    }
    if ( (*(_DWORD *)(v3 + 8) & 4) != 0 && *(_BYTE *)v8 == 6 )
    {
      v71 = *(_QWORD *)(v3 + 328);
      *(_QWORD *)(v3 + 328) = 0LL;
      *(_DWORD *)(v3 + 8) &= ~4u;
      PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)&v71;
      v10 = NtfsWalkDownTreeOnDisk(v3, *(_QWORD *)(v8 + 48), v7);
      TransactionRequest = v10;
      Status = v10;
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, (unsigned int)v10, 1641792LL);
        NtfsRaiseStatusInternal(v3, Status, 0, 0, 1641792LL);
      }
    }
  }
  v11 = (_QWORD *)(v3 + 400);
  result = *(_QWORD *)(v3 + 400);
  v13 = (_QWORD *)(v3 + 400);
  if ( result )
    v13 = *(_QWORD **)(v3 + 400);
LABEL_17:
  while ( 2 )
  {
    if ( v13 != v11 )
    {
      v14 = v13 - 7;
      v63 = v13 - 7;
      v15 = v13 - 5;
      v16 = (unsigned int)*v15;
      result = *v15 & 0xF;
      if ( (*(_BYTE *)v15 & 0xF) != 5 )
      {
        v13 = (_QWORD *)*v13;
        v11 = (_QWORD *)(v3 + 400);
        continue;
      }
      while ( 1 )
      {
        if ( v61 )
          goto LABEL_125;
        if ( (v16 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v14[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v15 &= ~0x100u;
        }
        v17 = *v15;
        if ( (*v15 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v14[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v15 &= ~0x2000u;
          v17 = *v15;
        }
        if ( (v17 & 0x8000) != 0 )
        {
          v18 = TxfActOnAllDirtyFilesInRm(v3, v14[4], 0LL, 0LL);
          TransactionRequest = v18;
          Status = v18;
          if ( v18 )
          {
            if ( v18 == -30 )
            {
              *v15 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(v3 + 396) |= 0x200000u;
          }
          *v15 &= ~0x8000u;
          v17 = *v15;
        }
        if ( (v17 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v14[4] + 132LL), 4, 4) == 2 )
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v14[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(v3 + 396) |= 0x100u;
          *v15 &= ~0x200u;
          v17 = *v15;
          v19 = *(_DWORD *)(v14[4] + 488LL);
          if ( v19 < 0 )
          {
            v76 = *(_DWORD *)(v14[4] + 488LL);
            LODWORD(PostIrpRoutine) = v19;
            NtfsLogEvent(v3, &v76, 4LL, 0LL, -1073479545, PostIrpRoutine);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1641993LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v61 = 1;
            goto LABEL_125;
          }
          TransactionRequest = Status;
          v14 = v63;
        }
        if ( (v17 & 0x400) != 0 )
        {
          *v15 = v17 & 0xFFFFFBFF;
          v20 = *(_DWORD *)(v3 + 4);
          NtfsPurgeFileRecordCache(v3);
          *(_DWORD *)(v3 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v14[3] + 208LL), v14[3], 0LL, Timeout);
          if ( (v20 & 0x200) == 0 )
            *(_DWORD *)(v3 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
          v17 = *v15;
        }
        if ( (v17 & 0x10000) != 0 )
        {
          Irp = (PIRP)v14[5];
          v21 = Irp;
          Event = (PRKEVENT)v14[4];
          p_Lock = &Event->Header.Lock;
          v66 = 0LL;
          v68 = 0LL;
          v23 = 0;
          *v15 = v17 & 0xFFFEFFFF;
          v14[5] = 0LL;
          v14[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(p_Lock, 0LL, v21, 50LL, 0LL, &v66);
          v25 = v66;
          if ( v66 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v66 + 24) + 80LL), 1u);
            v23 = 1;
            v4 = TxfSearchAddTxfFcbCleanupList(a1, v25, 3, 0, 1);
            v68 = v4;
            *(_DWORD *)(v4 + 16) |= 0x200u;
          }
          if ( v25 )
          {
            if ( v23 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 24) + 80LL));
            if ( !v4 )
            {
              LOBYTE(v24) = 1;
              TxfDereferenceTransaction(&v66, v24);
            }
          }
          _InterlockedDecrement(p_Lock + 12);
          if ( _InterlockedExchangeAdd(p_Lock + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)p_Lock);
          ObfDereferenceObject(v21);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v14 = v63;
            goto LABEL_124;
          }
          v3 = a1;
          v4 = 0LL;
          if ( Status )
          {
            v61 = 1;
            goto LABEL_125;
          }
          v14 = v63;
        }
        v26 = *v15;
        if ( (*v15 & 0x20000) != 0 )
        {
          v72 = v14[3];
          v27 = v72;
          *v15 = v26 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v27 + 392), Executive, 0, 0, 0LL);
          v14[3] = 0LL;
          TxfDereferenceTransaction(&v72, 0LL);
          TransactionRequest = 0;
          Status = 0;
          v26 = *v15;
        }
        if ( (v26 & 0x1800) != 0 )
        {
          v28 = 0;
          Irp = (PIRP)v14[3];
          v29 = Irp;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Irp + 3) + 80LL), 1u);
          v30 = 1;
          TransactionRequest = TxfGetTransactionRequest(v29, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v36 = *v15;
            if ( TransactionRequest == 29 )
              v37 = v36 | 0x100;
            else
              v37 = v36 | 0x400;
            *v15 = v37;
            --*((_WORD *)v29 + 4);
            --*((_DWORD *)v29 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v29 + 3) + 80LL));
            *(_QWORD *)(v3 + 360) = v29;
            NtfsAcquireSharedVcb(v3, *(_QWORD *)(v3 + 64), 1LL);
            Fcb = NtfsCreateFcb(v3, *(_QWORD *)(v3 + 64), 0, v14[5], 66, (__int64)&v77);
            TxfPrepareFileForTxfLogging(v3, 0LL, (*v15 & 0x1000) != 0, (*v15 & 0x1000) == 0, 0);
            *(_DWORD *)(v3 + 4) |= 0x400u;
            v31 = v14 + 7;
            v32 = *v31;
            v33 = (_QWORD *)v31[1];
            if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v33 != v31 )
              __fastfail(3u);
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            NtfsExtendedCompleteRequestInternal(v3, 0LL, 0LL, 1LL, 1);
            v34 = (_QWORD *)(v3 + 400);
            v35 = *(_QWORD *)(v3 + 400);
            if ( *(_QWORD *)(v35 + 8) != v3 + 400 )
              __fastfail(3u);
            *v31 = v35;
            v31[1] = v34;
            *(_QWORD *)(v35 + 8) = v31;
            *v34 = v31;
            v14 = v63;
            v28 = 1;
            v30 = 0;
          }
          if ( v30 )
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v29 + 3) + 80LL));
          if ( v28 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 64) + 2152LL));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_124;
          *v15 &= 0xFFFFE7FF;
          v26 = *v15;
          v4 = 0LL;
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (v26 & 0x4000) != 0 )
        {
          *v15 = v26 & 0xFFFFBFFF;
          v38 = (void *)v14[5];
          if ( *((_BYTE *)v14 + 48) )
          {
            v39 = FsRtlCancellableWaitForSingleObject(v38, 0LL, *(PIRP *)(v3 + 72));
            TransactionRequest = v39;
            Status = v39;
            if ( v39 == -1073741536 || v39 == -1073741749 )
            {
              v61 = 1;
              TransactionRequest = v39;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v39, 1642395LL);
              goto LABEL_125;
            }
          }
          else
          {
            KeWaitForSingleObject(v38, Executive, 0, 0, 0LL);
          }
        }
        v40 = *v15;
        if ( (*v15 & 0x80000) == 0 )
          goto LABEL_122;
        Flags = 0;
        *v15 = v40 & 0xFFF7FFFF;
        Irp = *(PIRP *)(v3 + 72);
        v41 = *((_QWORD *)Irp + 23);
        Event = (PRKEVENT)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
        KeInitializeEvent(Event, NotificationEvent, 0);
        LOBYTE(v42) = 1;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), v42);
        v43 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v14[5], 66, (__int64)&v78);
        v73 = v43;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
        NextChildScb = NtfsGetNextChildScb(v43, 0LL, 1);
        for ( i = NextChildScb; ; i = v46 )
        {
          if ( !NextChildScb )
          {
LABEL_114:
            v49 = Event;
            goto LABEL_115;
          }
          if ( (v46 = NtfsGetNextChildScb(v43, (__int64)NextChildScb, 1), v69 = v46, !*((_BYTE *)v14 + 48))
            && ((v47 = *((_DWORD *)NextChildScb + 60), v47 == 128) && *(_WORD *)NextChildScb == 1797
             || v47 == 160
             && *((_WORD *)NextChildScb + 124) == 8
             && *(_QWORD *)NextChildScb[32] == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
            || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
          {
            v48 = (PVOID *)(NextChildScb + 11);
            if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
              break;
          }
LABEL_110:
          if ( TransactionRequest )
            goto LABEL_114;
          if ( !v46 )
          {
            v46 = NtfsGetNextChildScb(v43, (__int64)NextChildScb, 1);
            v69 = v46;
          }
          NextChildScb = v46;
        }
        _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 49);
        NextChildScb = i;
        NtfsReleaseFcbEx(a1, i[21], 0LL);
        v49 = Event;
        KeClearEvent(Event);
        if ( *(_BYTE *)v41 || (*(_DWORD *)(v41 + 16) & 0x100) == 0 )
        {
          v50 = Flags;
        }
        else
        {
          v50 = Flags | 1;
          Flags |= 1u;
        }
        v51 = Irp;
        TransactionRequest = FsRtlOplockBreakToNoneEx(v48, Irp, v50, v49, TxfOplockCompletion, 0LL);
        Status = TransactionRequest;
        if ( TransactionRequest != 259 )
          break;
        *(_BYTE *)(v41 + 3) &= ~1u;
        v52 = FsRtlCancellableWaitForSingleObject(v49, 0LL, v51);
        TransactionRequest = v52;
        Status = v52;
        if ( v52 != -1073741536 && v52 != -1073741749 )
          break;
        v61 = 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v52, 1642537LL);
        IoCancelIrp(v51);
        v14 = v63;
LABEL_115:
        v3 = a1;
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v53 = v14 + 7;
        v54 = *v53;
        v55 = (_QWORD *)v53[1];
        if ( *(_QWORD **)(*v53 + 8LL) != v53 || (_QWORD *)*v55 != v53 )
          __fastfail(3u);
        *v55 = v54;
        *(_QWORD *)(v54 + 8) = v55;
        LOBYTE(v45) = 1;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v45, 1);
        v56 = (_QWORD *)(a1 + 400);
        v57 = *(_QWORD *)(a1 + 400);
        if ( *(_QWORD *)(v57 + 8) != a1 + 400 )
          __fastfail(3u);
        *v53 = v57;
        v53[1] = v56;
        *(_QWORD *)(v57 + 8) = v53;
        *v56 = v53;
        if ( v49 )
          ExFreePoolWithTag(v49, 0);
        TransactionRequest = Status;
        v14 = v63;
LABEL_122:
        v15 = v14 + 2;
        v58 = *((_DWORD *)v14 + 4);
        if ( (v58 & 0x100000) != 0 )
        {
          *v15 = v58 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(v3, *(_QWORD *)(v3 + 64));
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_124:
        v16 = (unsigned int)*v15;
        v3 = a1;
        v4 = 0LL;
        if ( (v16 & 0xFFFFFF00) == 0 )
        {
LABEL_125:
          result = TxfRemoveTxfFcbCleanupStruct(v16, &v63, v61);
          v13 = *(_QWORD **)(v3 + 400);
          v11 = (_QWORD *)(v3 + 400);
          goto LABEL_17;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, NextChildScb, 0LL);
      NtfsDecrementScbCloseCount(NextChildScb);
      v46 = 0LL;
      v69 = 0LL;
      v14 = v63;
      v43 = v73;
      goto LABEL_110;
    }
    break;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, Status, 1642643LL);
    ExRaiseStatus(Status);
  }
  return result;
}
