/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C0004240
 * Callers:
 *     NtfsFsdRead @ 0x1C000DC30 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0017710 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1E50 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E4E10 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E57B0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F8400 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0118AB0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0118C30 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C01242F0 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0153000 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0162B50 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     NtfsSpecialDispatch @ 0x1C0184FB0 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A7BF0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0234B80 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252748 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     TxfGetTransactionRequest @ 0x1C002C744 (TxfGetTransactionRequest.c)
 *     TxfSurpriseShutdownVolume @ 0x1C005677C (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0056C0C (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C005E168 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0197614 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01978E4 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A0450 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A1E94 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C020734C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C0210C0C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsPerformVerify @ 0x1C0281D0C (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  int TransactionRequest; // r14d
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // r13
  int *v12; // r15
  __int64 v13; // rdx
  int v14; // eax
  void *v15; // rcx
  int v16; // eax
  int v17; // eax
  void *v18; // rax
  volatile signed __int32 *v19; // rdi
  __int64 v20; // r14
  char v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int32 v24; // eax
  int v25; // edi
  __int64 v26; // rcx
  _QWORD *v27; // rdi
  char v28; // r12
  unsigned __int64 *v29; // r13
  unsigned __int64 v30; // rcx
  unsigned __int64 **v31; // rax
  unsigned __int64 **v32; // rax
  int v33; // eax
  int v34; // eax
  unsigned __int32 v35; // eax
  struct _KEVENT *PoolWithTag; // r15
  __int64 v37; // r8
  __int64 v38; // r12
  __int64 NextChildScb; // rdi
  __int64 v40; // r9
  __int64 v41; // r15
  int v42; // eax
  __int64 v43; // r14
  PVOID v44; // r13
  _QWORD *v45; // r15
  ULONG v46; // r8d
  void *v47; // r9
  _IRP *v48; // r13
  unsigned __int32 v49; // eax
  unsigned __int64 *v50; // r13
  unsigned __int64 v51; // rcx
  unsigned __int64 **v52; // rax
  unsigned __int64 **v53; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-D8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-D0h]
  unsigned __int8 v56; // [rsp+40h] [rbp-B8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-B4h]
  char v58; // [rsp+49h] [rbp-AFh]
  _QWORD *v59; // [rsp+50h] [rbp-A8h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-9Ch]
  __int64 v61; // [rsp+60h] [rbp-98h] BYREF
  PVOID Object; // [rsp+68h] [rbp-90h]
  _QWORD *v63; // [rsp+70h] [rbp-88h]
  __int64 v64; // [rsp+78h] [rbp-80h]
  PIRP Irp; // [rsp+80h] [rbp-78h]
  __int64 v66; // [rsp+88h] [rbp-70h]
  __int64 v67; // [rsp+90h] [rbp-68h]
  __int64 v68; // [rsp+98h] [rbp-60h]
  __int64 v69; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-50h] BYREF
  __int64 Fcb; // [rsp+B0h] [rbp-48h]
  int v72; // [rsp+108h] [rbp+10h] BYREF
  int v73; // [rsp+110h] [rbp+18h] BYREF
  int v74; // [rsp+118h] [rbp+20h] BYREF

  v56 = 0;
  TransactionRequest = 0;
  Status = 0;
  result = *(unsigned int *)(a1 + 16);
  if ( (result & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 16) &= ~0x8000000u;
    result = *(unsigned int *)(a1 + 16);
  }
  if ( (a2 == -1073741608 || a2 == -1073741740) && (result & 0x20000) != 0 && a1 == *(_QWORD *)(a1 + 136) )
  {
    result = (__int64)IoGetTopLevelIrp();
    if ( *(_BYTE *)result )
    {
      *(_DWORD *)(a1 + 16) &= ~0x20000u;
      result = NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 96), 0LL);
    }
  }
  v6 = *(_QWORD *)(a1 + 104);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 184);
    v8 = *(_DWORD *)(a1 + 4);
    if ( (v8 & 0x200000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v8 & 0xFFDFFFFF;
      NtfsPerformVerify(a1, v6);
    }
    result = *(unsigned int *)(a1 + 12);
    if ( (result & 4) != 0 && *(_BYTE *)v7 == 6 )
    {
      v69 = *(_QWORD *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      result = NtfsWalkDownTreeOnDisk(a1, *(_QWORD *)(v7 + 48), v6, 20LL, NtfsInheritStorageReserveId, &v69);
      TransactionRequest = result;
      Status = result;
      if ( (int)result < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)result < 0xFFFFFFED
          && (_DWORD)result != -1073741802
          && (unsigned int)(result + 2147483643) > 1
          && (_DWORD)result != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 1642396LL);
        }
        NtfsRaiseStatusInternal(a1, Status, 0, 0, 1642396LL);
        __debugbreak();
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 432);
  if ( !v9 )
    v9 = a1 + 432;
LABEL_11:
  v10 = 4LL;
  while ( v9 != a1 + 432 )
  {
    v11 = (_QWORD *)(v9 - 56);
    v59 = (_QWORD *)(v9 - 56);
    v12 = (int *)(v9 - 56 + 16);
    v13 = (unsigned int)*v12;
    result = *v12 & 0xF;
    if ( (*(_BYTE *)v12 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v56 )
        {
LABEL_37:
          result = TxfRemoveTxfFcbCleanupStruct(v9, &v59, v56);
          v9 = *(_QWORD *)(a1 + 432);
          goto LABEL_11;
        }
        if ( (v13 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v12 &= ~0x100u;
          v10 = 4LL;
        }
        v9 = (unsigned int)*v12;
        if ( (v9 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v12 &= ~0x2000u;
          v9 = (unsigned int)*v12;
          v10 = 4LL;
        }
        if ( (v9 & 0x8000) != 0 )
        {
          v24 = TxfActOnAllDirtyFilesInRm(a1, v11[4], 0LL, 0LL);
          TransactionRequest = v24;
          Status = v24;
          if ( v24 )
          {
            if ( v24 == -30 )
            {
              *v12 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 428) |= 0x200000u;
          }
          *v12 &= ~0x8000u;
          v9 = (unsigned int)*v12;
          v10 = 4LL;
        }
        if ( (v9 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11[4] + 132LL), 4, 4) == 2 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
            v10 = 4LL;
          }
          *(_DWORD *)(a1 + 428) |= 0x100u;
          *v12 &= ~0x200u;
          v9 = (unsigned int)*v12;
          v13 = *(unsigned int *)(v11[4] + 488LL);
          if ( (int)v13 < 0 )
          {
            v72 = *(_DWORD *)(v11[4] + 488LL);
            LODWORD(PostIrpRoutine) = v13;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v72, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1642597LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v56 = 1;
            goto LABEL_37;
          }
          v11 = v59;
          TransactionRequest = Status;
        }
        if ( (v9 & 0x400) != 0 )
        {
          *v12 = v9 & 0xFFFFFBFF;
          v25 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1, v13, 4LL);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v11[3] + 208LL), v11[3], 0LL, (_DWORD)Timeout);
          if ( (v25 & 0x200) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
          v9 = (unsigned int)*v12;
        }
        if ( (v9 & 0x10000) != 0 )
        {
          v18 = (void *)v11[5];
          Object = v18;
          v63 = v18;
          Irp = (PIRP)v11[4];
          v19 = (volatile signed __int32 *)Irp;
          v61 = 0LL;
          v20 = 0LL;
          v66 = 0LL;
          v21 = 0;
          *v12 = v9 & 0xFFFEFFFF;
          v11[5] = 0LL;
          v11[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(v19, 0LL, v18, 50LL, 0LL, &v61);
          v23 = v61;
          if ( v61 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v61 + 24) + 80LL), 1u);
            v21 = 1;
            v20 = TxfSearchAddTxfFcbCleanupList(a1, v61, 3, 0, 1);
            v66 = v20;
            *(_DWORD *)(v20 + 16) |= 0x200u;
            v23 = v61;
          }
          if ( v23 )
          {
            if ( v21 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
            if ( !v20 )
            {
              LOBYTE(v22) = 1;
              TxfDereferenceTransaction(&v61, v22);
            }
          }
          _InterlockedDecrement(v19 + 12);
          if ( _InterlockedExchangeAdd(v19 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v19);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v11 = v59;
            goto LABEL_36;
          }
          if ( Status )
          {
            v56 = 1;
            goto LABEL_37;
          }
          v11 = v59;
        }
        v14 = *v12;
        if ( (*v12 & 0x20000) != 0 )
        {
          v70 = v11[3];
          v26 = v70;
          *v12 = v14 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v26 + 392), Executive, 0, 0, 0LL);
          v11[3] = 0LL;
          TxfDereferenceTransaction(&v70, 0LL);
          TransactionRequest = 0;
          Status = 0;
          v14 = *v12;
        }
        if ( (v14 & 0x1800) != 0 )
        {
          v58 = 0;
          v63 = (_QWORD *)v11[3];
          v27 = v63;
          v73 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v63[3] + 80LL), 1u);
          v28 = 1;
          TransactionRequest = TxfGetTransactionRequest(v27, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v33 = *v12;
            if ( TransactionRequest == 29 )
              v34 = v33 | 0x100;
            else
              v34 = v33 | 0x400;
            *v12 = v34;
            --*((_WORD *)v27 + 4);
            --*((_DWORD *)v27 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
            *(_QWORD *)(a1 + 392) = v27;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1LL);
            v58 = 1;
            Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v11[5], 66, (__int64)&v73);
            TxfPrepareFileForTxfLogging(
              a1,
              *(_QWORD *)(a1 + 392),
              Fcb,
              0,
              0LL,
              (*v12 & 0x1000) != 0,
              (*v12 & 0x1000) == 0,
              0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v29 = v11 + 7;
            v30 = *v29;
            v31 = (unsigned __int64 **)v29[1];
            if ( *(unsigned __int64 **)(*v29 + 8) != v29
              || *v31 != v29
              || (*v31 = (unsigned __int64 *)v30,
                  *(_QWORD *)(v30 + 8) = v31,
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, 1LL, 1),
                  v32 = (unsigned __int64 **)(a1 + 432),
                  v9 = *(_QWORD *)(a1 + 432),
                  *(_QWORD *)(v9 + 8) != a1 + 432) )
            {
              __fastfail(3u);
            }
            *v29 = v9;
            v29[1] = (unsigned __int64)v32;
            *(_QWORD *)(v9 + 8) = v29;
            *v32 = v29;
            v11 = v59;
            v28 = 0;
          }
          if ( v28 )
            ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
          if ( v58 )
            NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_36;
          *v12 &= 0xFFFFE7FF;
          v14 = *v12;
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (v14 & 0x4000) != 0 )
        {
          *v12 = v14 & 0xFFFFBFFF;
          v15 = (void *)v11[5];
          if ( *((_BYTE *)v11 + 48) )
          {
            v35 = FsRtlCancellableWaitForSingleObject(v15, 0LL, *(PIRP *)(a1 + 104));
            TransactionRequest = v35;
            Status = v35;
            if ( v35 == -1073741536 || v35 == -1073741749 )
            {
              v56 = 1;
              TransactionRequest = v35;
              if ( NtfsStatusDebugFlags && v35 - 298 > 1 && v35 + 2147483643 > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v35, 1642999LL);
              goto LABEL_37;
            }
          }
          else
          {
            KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
          }
        }
        v16 = *v12;
        if ( (*v12 & 0x80000) != 0 )
        {
          Flags = 0;
          v74 = 0;
          *v12 = v16 & 0xFFF7FFFF;
          Irp = *(PIRP *)(a1 + 104);
          v63 = (_QWORD *)*((_QWORD *)Irp + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Object = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v37) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), v37);
          v38 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v11[5], 66, (__int64)&v74);
          v67 = v38;
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          NextChildScb = NtfsGetNextChildScb(v38, 0LL, 1LL);
          v64 = NextChildScb;
          while ( NextChildScb )
          {
            v41 = NtfsGetNextChildScb(v38, NextChildScb, 1LL);
            v68 = v41;
            if ( !*((_BYTE *)v11 + 48)
              && ((v42 = *(_DWORD *)(NextChildScb + 240), v42 == 128) && *(_WORD *)NextChildScb == 1797
               || v42 == 160
               && *(_WORD *)(NextChildScb + 248) == 8
               && **(_QWORD **)(NextChildScb + 256) == 0x30003300490024LL
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 196));
                v43 = v64;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v64 + 168), 0LL);
                v44 = Object;
                KeClearEvent((PRKEVENT)Object);
                v45 = v63;
                if ( *(_BYTE *)v63 || (v63[2] & 0x100) == 0 )
                {
                  v46 = Flags;
                }
                else
                {
                  v46 = Flags | 1;
                  Flags |= 1u;
                }
                v47 = v44;
                v48 = Irp;
                Status = FsRtlOplockBreakToNoneEx((POPLOCK)(NextChildScb + 88), Irp, v46, v47, TxfOplockCompletion, 0LL);
                if ( Status == 259 )
                {
                  *((_BYTE *)v45 + 3) &= ~1u;
                  PoolWithTag = (struct _KEVENT *)Object;
                  v49 = FsRtlCancellableWaitForSingleObject(Object, 0LL, v48);
                  Status = v49;
                  if ( v49 == -1073741536 || v49 == -1073741749 )
                  {
                    v56 = 1;
                    if ( NtfsStatusDebugFlags && v49 - 298 > 1 && v49 + 2147483643 > 1 )
                      NtfsStatusTraceAndDebugInternal(0LL, v49, 1643141LL);
                    IoCancelIrp(v48);
                    v11 = v59;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v43, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(NextChildScb + 196));
                v41 = 0LL;
                v68 = 0LL;
                v11 = v59;
                TransactionRequest = Status;
                NextChildScb = v64;
              }
              v38 = v67;
            }
            if ( TransactionRequest )
            {
              PoolWithTag = (struct _KEVENT *)Object;
              break;
            }
            if ( !v41 )
            {
              v41 = NtfsGetNextChildScb(v38, NextChildScb, 1LL);
              v68 = v41;
            }
            NextChildScb = v41;
            v64 = v41;
            PoolWithTag = (struct _KEVENT *)Object;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v50 = v11 + 7;
          v51 = *v50;
          v52 = (unsigned __int64 **)v50[1];
          if ( *(unsigned __int64 **)(*v50 + 8) != v50
            || *v52 != v50
            || (*v52 = (unsigned __int64 *)v51,
                *(_QWORD *)(v51 + 8) = v52,
                LOBYTE(v40) = 1,
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v40, 1),
                v53 = (unsigned __int64 **)(a1 + 432),
                v9 = *(_QWORD *)(a1 + 432),
                *(_QWORD *)(v9 + 8) != a1 + 432) )
          {
            __fastfail(3u);
          }
          *v50 = v9;
          v50[1] = (unsigned __int64)v53;
          *(_QWORD *)(v9 + 8) = v50;
          *v53 = v50;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          v11 = v59;
          TransactionRequest = Status;
        }
        v12 = (int *)(v11 + 2);
        v17 = *((_DWORD *)v11 + 4);
        if ( (v17 & 0x100000) != 0 )
        {
          *v12 = v17 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 96), v10);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_36:
        v13 = (unsigned int)*v12;
        v10 = 4LL;
        if ( (v13 & 0xFFFFFF00) == 0 )
          goto LABEL_37;
      }
    }
    v9 = *(_QWORD *)v9;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Status, 1643247LL);
    }
    ExRaiseStatus(Status);
  }
  return result;
}
