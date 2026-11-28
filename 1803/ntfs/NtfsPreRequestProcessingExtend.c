/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C0019FC0
 * Callers:
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdSetInformation @ 0x1C00BE930 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00D0F80 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdCleanup @ 0x1C00FD260 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C01153C0 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C01202F0 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F6938 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfGetTransactionRequest @ 0x1C00263C8 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004DD58 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C004E150 (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C0054C60 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C014F0C8 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C014F358 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C015BB34 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01B015C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsPerformVerify @ 0x1C0221894 (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  int TransactionRequest; // r14d
  int v5; // eax
  __int64 result; // rax
  _QWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // r13
  unsigned int *v10; // r15
  int v11; // edx
  int v12; // eax
  void *v13; // rcx
  int v14; // eax
  int v15; // eax
  void *v16; // rax
  volatile signed __int32 *v17; // rdi
  __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r14
  char v21; // r13
  __int64 v22; // rdx
  unsigned __int32 v23; // eax
  int v24; // edx
  int v25; // edi
  __int64 v26; // rcx
  _QWORD *v27; // rdi
  char v28; // r12
  _QWORD *v29; // r13
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  unsigned __int32 v36; // eax
  struct _KEVENT *PoolWithTag; // r15
  __int64 v38; // r8
  __int64 Fcb; // r12
  _QWORD *NextChildScb; // rdi
  __int64 v41; // r9
  _QWORD *v42; // r15
  int v43; // eax
  __int64 v44; // r14
  PVOID v45; // r13
  _QWORD *v46; // r15
  ULONG v47; // r8d
  void *v48; // r9
  _IRP *v49; // r13
  unsigned __int32 v50; // eax
  _QWORD *v51; // r13
  __int64 v52; // rcx
  _QWORD *v53; // rax
  _QWORD *v54; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-C0h]
  unsigned __int8 v57; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  char v59; // [rsp+4Ah] [rbp-9Eh]
  _QWORD *v60; // [rsp+50h] [rbp-98h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-8Ch]
  PVOID Object; // [rsp+60h] [rbp-88h]
  __int64 v63; // [rsp+68h] [rbp-80h] BYREF
  _QWORD *v64; // [rsp+70h] [rbp-78h]
  _QWORD *v65; // [rsp+78h] [rbp-70h]
  PIRP Irp; // [rsp+80h] [rbp-68h]
  __int64 v67; // [rsp+88h] [rbp-60h]
  __int64 v68; // [rsp+90h] [rbp-58h]
  _QWORD *v69; // [rsp+98h] [rbp-50h]
  _QWORD v70[9]; // [rsp+A0h] [rbp-48h] BYREF
  int v71; // [rsp+F8h] [rbp+10h] BYREF
  char v72; // [rsp+100h] [rbp+18h] BYREF
  char v73; // [rsp+108h] [rbp+20h] BYREF

  v57 = 0;
  TransactionRequest = 0;
  Status = 0;
  v5 = *(_DWORD *)(a1 + 12);
  if ( (v5 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 12) &= ~0x8000000u;
    v5 = *(_DWORD *)(a1 + 12);
  }
  if ( (a2 == -1073741608 || a2 == -1073741740)
    && (v5 & 0x20000) != 0
    && a1 == *(_QWORD *)(a1 + 104)
    && *(_BYTE *)IoGetTopLevelIrp() )
  {
    *(_DWORD *)(a1 + 12) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 0LL);
  }
  result = *(unsigned int *)(a1 + 4);
  if ( (result & 0x200000) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 4) = result & 0xFFDFFFFF;
    result = NtfsPerformVerify(a1, v22);
  }
  v7 = *(_QWORD **)(a1 + 400);
  if ( !v7 )
    v7 = (_QWORD *)(a1 + 400);
LABEL_9:
  v8 = 4LL;
  while ( v7 != (_QWORD *)(a1 + 400) )
  {
    v9 = v7 - 7;
    v60 = v7 - 7;
    v10 = (unsigned int *)(v7 - 5);
    v11 = *v10;
    result = *v10 & 0xF;
    if ( (*(_BYTE *)v10 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v57 )
        {
LABEL_35:
          result = TxfRemoveTxfFcbCleanupStruct(v7, &v60, v57);
          v7 = *(_QWORD **)(a1 + 400);
          goto LABEL_9;
        }
        if ( (v11 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v10 &= ~0x100u;
          v8 = 4LL;
        }
        v7 = (_QWORD *)*v10;
        if ( ((unsigned __int16)v7 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v10 &= ~0x2000u;
          v7 = (_QWORD *)*v10;
          v8 = 4LL;
        }
        if ( ((unsigned __int16)v7 & 0x8000) != 0 )
        {
          v23 = TxfActOnAllDirtyFilesInRm(a1, v9[4], 0LL, 0LL);
          TransactionRequest = v23;
          Status = v23;
          if ( v23 )
          {
            if ( v23 == -30 )
            {
              *v10 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 396) |= 0x200000u;
          }
          *v10 &= ~0x8000u;
          v7 = (_QWORD *)*v10;
          v8 = 4LL;
        }
        if ( ((unsigned __int16)v7 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9[4] + 132LL), 4, 4) == 2 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
            v8 = 4LL;
          }
          *(_DWORD *)(a1 + 396) |= 0x100u;
          *v10 &= ~0x200u;
          v7 = (_QWORD *)*v10;
          v24 = *(_DWORD *)(v9[4] + 488LL);
          if ( v24 < 0 )
          {
            v71 = *(_DWORD *)(v9[4] + 488LL);
            LODWORD(PostIrpRoutine) = v24;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v71, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1641930LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v57 = 1;
            goto LABEL_35;
          }
          TransactionRequest = Status;
          v9 = v60;
        }
        if ( ((unsigned __int16)v7 & 0x400) != 0 )
        {
          *v10 = (unsigned int)v7 & 0xFFFFFBFF;
          v25 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v9[3] + 208LL), v9[3], 0LL, (_DWORD)Timeout);
          if ( (v25 & 0x200) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
          v7 = (_QWORD *)*v10;
        }
        if ( ((unsigned int)v7 & 0x10000) != 0 )
        {
          v16 = (void *)v9[5];
          Object = v16;
          v64 = v16;
          Irp = (PIRP)v9[4];
          v17 = (volatile signed __int32 *)Irp;
          v63 = 0LL;
          v18 = 0LL;
          v67 = 0LL;
          *v10 = (unsigned int)v7 & 0xFFFEFFFF;
          v9[5] = 0LL;
          v9[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(v17, 0LL, v16, 50LL, 0LL, &v63);
          v20 = v63;
          if ( v63 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v63 + 24) + 80LL), 1u);
            v21 = 1;
            v18 = TxfSearchAddTxfFcbCleanupList(a1, v20, 3, 0, 1);
            v67 = v18;
            *(_DWORD *)(v18 + 16) |= 0x200u;
          }
          else
          {
            v21 = 0;
          }
          if ( v20 )
          {
            if ( v21 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
            if ( !v18 )
            {
              LOBYTE(v19) = 1;
              TxfDereferenceTransaction(&v63, v19);
            }
          }
          _InterlockedDecrement(v17 + 12);
          if ( _InterlockedExchangeAdd(v17 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v17);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v9 = v60;
            goto LABEL_34;
          }
          if ( Status )
          {
            v57 = 1;
            goto LABEL_35;
          }
          v9 = v60;
        }
        v12 = *v10;
        if ( (*v10 & 0x20000) != 0 )
        {
          v70[0] = v9[3];
          v26 = v70[0];
          *v10 = v12 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v26 + 392), Executive, 0, 0, 0LL);
          v9[3] = 0LL;
          TxfDereferenceTransaction(v70, 0LL);
          TransactionRequest = 0;
          Status = 0;
          v12 = *v10;
        }
        if ( (v12 & 0x1800) != 0 )
        {
          v59 = 0;
          v64 = (_QWORD *)v9[3];
          v27 = v64;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v64[3] + 80LL), 1u);
          v28 = 1;
          TransactionRequest = TxfGetTransactionRequest(v27, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v34 = *v10;
            if ( TransactionRequest == 29 )
              v35 = v34 | 0x100;
            else
              v35 = v34 | 0x400;
            *v10 = v35;
            --*((_WORD *)v27 + 4);
            --*((_DWORD *)v27 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
            *(_QWORD *)(a1 + 360) = v27;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1LL);
            v59 = 1;
            v70[1] = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v9[5], 66, (__int64)&v72);
            TxfPrepareFileForTxfLogging(a1, 0LL, (*v10 & 0x1000) != 0, (*v10 & 0x1000) == 0, 0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v29 = v9 + 7;
            v30 = *v29;
            v31 = (_QWORD *)v29[1];
            if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v31 != v29 )
              __fastfail(3u);
            *v31 = v30;
            *(_QWORD *)(v30 + 8) = v31;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, 1LL, 1);
            v32 = (_QWORD *)(a1 + 400);
            v33 = *(_QWORD *)(a1 + 400);
            if ( *(_QWORD *)(v33 + 8) != a1 + 400 )
              __fastfail(3u);
            *v29 = v33;
            v29[1] = v32;
            *(_QWORD *)(v33 + 8) = v29;
            *v32 = v29;
            v9 = v60;
            v28 = 0;
          }
          if ( v28 )
            ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
          if ( v59 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_34;
          *v10 &= 0xFFFFE7FF;
          v12 = *v10;
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (v12 & 0x4000) != 0 )
        {
          *v10 = v12 & 0xFFFFBFFF;
          v13 = (void *)v9[5];
          if ( *((_BYTE *)v9 + 48) )
          {
            v36 = FsRtlCancellableWaitForSingleObject(v13, 0LL, *(PIRP *)(a1 + 72));
            TransactionRequest = v36;
            Status = v36;
            if ( v36 == -1073741536 || v36 == -1073741749 )
            {
              v57 = 1;
              TransactionRequest = v36;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v36, 1642332LL);
              goto LABEL_35;
            }
          }
          else
          {
            KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
          }
        }
        v14 = *v10;
        if ( (*v10 & 0x80000) != 0 )
        {
          Flags = 0;
          *v10 = v14 & 0xFFF7FFFF;
          Irp = *(PIRP *)(a1 + 72);
          v64 = (_QWORD *)*((_QWORD *)Irp + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Object = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v38) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), v38);
          Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v9[5], 66, (__int64)&v73);
          v68 = Fcb;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
          NextChildScb = NtfsGetNextChildScb(Fcb, 0LL, 1);
          v65 = NextChildScb;
          while ( NextChildScb )
          {
            v42 = NtfsGetNextChildScb(Fcb, (__int64)NextChildScb, 1);
            v69 = v42;
            if ( !*((_BYTE *)v9 + 48)
              && ((v43 = *((_DWORD *)NextChildScb + 60), v43 == 128) && *(_WORD *)NextChildScb == 1797
               || v43 == 160
               && *((_WORD *)NextChildScb + 124) == 8
               && *(_QWORD *)NextChildScb[32] == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
              {
                _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 49);
                v44 = (__int64)v65;
                NtfsReleaseFcbEx(a1, v65[21], 0LL);
                v45 = Object;
                KeClearEvent((PRKEVENT)Object);
                v46 = v64;
                if ( *(_BYTE *)v64 || (v64[2] & 0x100) == 0 )
                {
                  v47 = Flags;
                }
                else
                {
                  v47 = Flags | 1;
                  Flags |= 1u;
                }
                v48 = v45;
                v49 = Irp;
                Status = FsRtlOplockBreakToNoneEx((POPLOCK)NextChildScb + 11, Irp, v47, v48, TxfOplockCompletion, 0LL);
                if ( Status == 259 )
                {
                  *((_BYTE *)v46 + 3) &= ~1u;
                  PoolWithTag = (struct _KEVENT *)Object;
                  v50 = FsRtlCancellableWaitForSingleObject(Object, 0LL, v49);
                  Status = v50;
                  if ( v50 == -1073741536 || v50 == -1073741749 )
                  {
                    v57 = 1;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, v50, 1642474LL);
                    IoCancelIrp(v49);
                    v9 = v60;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v44, 0);
                _InterlockedDecrement((volatile signed __int32 *)NextChildScb + 49);
                v42 = 0LL;
                v69 = 0LL;
                TransactionRequest = Status;
                v9 = v60;
                NextChildScb = v65;
              }
              Fcb = v68;
            }
            if ( TransactionRequest )
            {
              PoolWithTag = (struct _KEVENT *)Object;
              break;
            }
            if ( !v42 )
            {
              v42 = NtfsGetNextChildScb(Fcb, (__int64)NextChildScb, 1);
              v69 = v42;
            }
            NextChildScb = v42;
            v65 = v42;
            PoolWithTag = (struct _KEVENT *)Object;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v51 = v9 + 7;
          v52 = *v51;
          v53 = (_QWORD *)v51[1];
          if ( *(_QWORD **)(*v51 + 8LL) != v51 || (_QWORD *)*v53 != v51 )
            __fastfail(3u);
          *v53 = v52;
          *(_QWORD *)(v52 + 8) = v53;
          LOBYTE(v41) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v41, 1);
          v54 = (_QWORD *)(a1 + 400);
          v7 = *(_QWORD **)(a1 + 400);
          if ( v7[1] != a1 + 400 )
            __fastfail(3u);
          *v51 = v7;
          v51[1] = v54;
          v7[1] = v51;
          *v54 = v51;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
          v9 = v60;
        }
        v10 = (unsigned int *)(v9 + 2);
        v15 = *((_DWORD *)v9 + 4);
        if ( (v15 & 0x100000) != 0 )
        {
          *v10 = v15 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 64), v8);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_34:
        v11 = *v10;
        v8 = 4LL;
        if ( (*v10 & 0xFFFFFF00) == 0 )
          goto LABEL_35;
      }
    }
    v7 = (_QWORD *)*v7;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 1642580LL);
    ExRaiseStatus(Status);
  }
  return result;
}
