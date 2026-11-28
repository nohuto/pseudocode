/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C00202B0
 * Callers:
 *     NtfsFsdWrite @ 0x1C0004140 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C001C010 (NtfsFsdRead.c)
 *     NtfsFsdDirectoryControl @ 0x1C00DA900 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C00F4100 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C012C780 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C012D720 (NtfsFsdCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C01429F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFlushBuffers @ 0x1C0145040 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     NtfsFsdPnp @ 0x1C0176CE0 (NtfsFsdPnp.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01837D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCreateUsnJournal @ 0x1C01EFC88 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020CEE0 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02284A8 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     TxfGetTransactionRequest @ 0x1C0016AE4 (TxfGetTransactionRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00519FC (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0051E98 (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C00591D0 (NtfsLogEvent.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0110C98 (TxfTransMgrSearchAddTrans.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0118594 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017C574 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01DD710 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01EA8D8 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsPerformVerify @ 0x1C0256164 (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  int TransactionRequest; // r14d
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  _QWORD *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // r13
  unsigned int *v12; // r15
  unsigned int v13; // edx
  unsigned int v14; // eax
  void *v15; // rcx
  unsigned int v16; // eax
  int v17; // eax
  void *v18; // rax
  volatile signed __int32 *v19; // rdi
  __int64 v20; // r12
  __int64 v21; // rdx
  __int64 v22; // r14
  char v23; // r13
  unsigned __int32 v24; // eax
  int v25; // edx
  int v26; // edi
  __int64 v27; // rcx
  __int64 v28; // rdi
  char v29; // r12
  _QWORD *v30; // r13
  __int64 v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rdx
  unsigned __int32 v35; // eax
  struct _KEVENT *PoolWithTag; // r15
  __int64 v37; // r8
  __int64 Fcb; // r12
  _QWORD *NextChildScb; // rdi
  _QWORD *v40; // r15
  int v41; // eax
  __int64 v42; // r14
  PVOID v43; // r13
  _QWORD *v44; // r15
  ULONG v45; // r8d
  void *v46; // r9
  _IRP *v47; // r13
  unsigned __int32 v48; // eax
  _QWORD *v49; // r13
  __int64 v50; // rcx
  _QWORD *v51; // rax
  _QWORD *v52; // rax
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-D0h]
  unsigned __int8 v54; // [rsp+40h] [rbp-B8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-B4h]
  char v56; // [rsp+4Ah] [rbp-AEh]
  _QWORD *v57; // [rsp+50h] [rbp-A8h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-9Ch]
  PVOID Object; // [rsp+60h] [rbp-98h]
  __int64 v60; // [rsp+68h] [rbp-90h] BYREF
  _QWORD *v61; // [rsp+70h] [rbp-88h]
  _QWORD *v62; // [rsp+78h] [rbp-80h]
  PIRP Irp; // [rsp+80h] [rbp-78h]
  __int64 v64; // [rsp+88h] [rbp-70h]
  __int64 v65; // [rsp+90h] [rbp-68h]
  _QWORD *v66; // [rsp+98h] [rbp-60h]
  __int64 v67; // [rsp+A0h] [rbp-58h] BYREF
  _QWORD v68[10]; // [rsp+A8h] [rbp-50h] BYREF
  int v69; // [rsp+108h] [rbp+10h] BYREF
  char v70; // [rsp+110h] [rbp+18h] BYREF
  char v71; // [rsp+118h] [rbp+20h] BYREF

  v54 = 0;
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
      v67 = *(_QWORD *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)&v67;
      result = NtfsWalkDownTreeOnDisk(a1, *(_QWORD *)(v7 + 48), v6);
      TransactionRequest = result;
      Status = result;
      if ( (int)result < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 1641803LL);
        NtfsRaiseStatusInternal(a1, Status, 0, 0, 1641803LL);
        __debugbreak();
      }
    }
  }
  v9 = *(_QWORD **)(a1 + 432);
  if ( !v9 )
    v9 = (_QWORD *)(a1 + 432);
LABEL_11:
  v10 = 4LL;
  while ( v9 != (_QWORD *)(a1 + 432) )
  {
    v11 = v9 - 7;
    v57 = v9 - 7;
    v12 = (unsigned int *)(v9 - 5);
    v13 = *v12;
    result = *v12 & 0xF;
    if ( (*(_BYTE *)v12 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v54 )
        {
LABEL_37:
          result = TxfRemoveTxfFcbCleanupStruct(v9, &v57, v54);
          v9 = *(_QWORD **)(a1 + 432);
          goto LABEL_11;
        }
        if ( (v13 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v12 &= ~0x100u;
          v10 = 4LL;
        }
        v9 = (_QWORD *)*v12;
        if ( ((unsigned __int16)v9 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v12 &= ~0x2000u;
          v9 = (_QWORD *)*v12;
          v10 = 4LL;
        }
        if ( ((unsigned __int16)v9 & 0x8000) != 0 )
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
          v9 = (_QWORD *)*v12;
          v10 = 4LL;
        }
        if ( ((unsigned __int16)v9 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11[4] + 132LL), 4, 4) == 2 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
            v10 = 4LL;
          }
          *(_DWORD *)(a1 + 428) |= 0x100u;
          *v12 &= ~0x200u;
          v9 = (_QWORD *)*v12;
          v25 = *(_DWORD *)(v11[4] + 488LL);
          if ( v25 < 0 )
          {
            v69 = *(_DWORD *)(v11[4] + 488LL);
            LODWORD(PostIrpRoutine) = v25;
            NtfsLogEvent(a1, &v69, 4LL, 0LL, -1073479545, PostIrpRoutine);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1642004LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v54 = 1;
            goto LABEL_37;
          }
          TransactionRequest = Status;
          v11 = v57;
        }
        if ( ((unsigned __int16)v9 & 0x400) != 0 )
        {
          *v12 = (unsigned int)v9 & 0xFFFFFBFF;
          v26 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          TxfTryAbortTransaction(0, *(_QWORD *)(v11[3] + 208LL), v11[3], 0, 0);
          if ( (v26 & 0x200) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
          v9 = (_QWORD *)*v12;
        }
        if ( ((unsigned int)v9 & 0x10000) != 0 )
        {
          v18 = (void *)v11[5];
          Object = v18;
          v61 = v18;
          Irp = (PIRP)v11[4];
          v19 = (volatile signed __int32 *)Irp;
          v60 = 0LL;
          v20 = 0LL;
          v64 = 0LL;
          *v12 = (unsigned int)v9 & 0xFFFEFFFF;
          v11[5] = 0LL;
          v11[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(v19, 0LL, v18, 50LL, 0LL, &v60);
          v22 = v60;
          if ( v60 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v60 + 24) + 80LL), 1u);
            v23 = 1;
            v20 = TxfSearchAddTxfFcbCleanupList(a1, v22, 3, 0, 1);
            v64 = v20;
            *(_DWORD *)(v20 + 16) |= 0x200u;
          }
          else
          {
            v23 = 0;
          }
          if ( v22 )
          {
            if ( v23 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v22 + 24) + 80LL));
            if ( !v20 )
            {
              LOBYTE(v21) = 1;
              TxfDereferenceTransaction(&v60, v21);
            }
          }
          _InterlockedDecrement(v19 + 12);
          if ( _InterlockedExchangeAdd(v19 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v19);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v11 = v57;
            goto LABEL_36;
          }
          if ( Status )
          {
            v54 = 1;
            goto LABEL_37;
          }
          v11 = v57;
        }
        v14 = *v12;
        if ( (*v12 & 0x20000) != 0 )
        {
          v68[0] = v11[3];
          v27 = v68[0];
          *v12 = v14 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v27 + 392), Executive, 0, 0, 0LL);
          v11[3] = 0LL;
          TxfDereferenceTransaction(v68, 0LL);
          TransactionRequest = 0;
          Status = 0;
          v14 = *v12;
        }
        if ( (v14 & 0x1800) != 0 )
        {
          v56 = 0;
          v61 = (_QWORD *)v11[3];
          v28 = (__int64)v61;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v61[3] + 80LL), 1u);
          v29 = 1;
          TransactionRequest = TxfGetTransactionRequest(v28, 0, 1);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            if ( TransactionRequest == 29 )
              *v12 |= 0x100u;
            else
              *v12 |= 0x400u;
            --*(_WORD *)(v28 + 8);
            --*(_DWORD *)(v28 + 4);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL));
            *(_QWORD *)(a1 + 392) = v28;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1LL);
            v56 = 1;
            v68[1] = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v11[5], 66, (__int64)&v70);
            TxfPrepareFileForTxfLogging(a1, 0LL, (*v12 & 0x1000) != 0, (*v12 & 0x1000) == 0, 0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v30 = v11 + 7;
            v31 = *v30;
            v32 = (_QWORD *)v30[1];
            if ( *(_QWORD **)(*v30 + 8LL) != v30 || (_QWORD *)*v32 != v30 )
              __fastfail(3u);
            *v32 = v31;
            *(_QWORD *)(v31 + 8) = v32;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
            v33 = (_QWORD *)(a1 + 432);
            v34 = *(_QWORD *)(a1 + 432);
            if ( *(_QWORD *)(v34 + 8) != a1 + 432 )
              __fastfail(3u);
            *v30 = v34;
            v30[1] = v33;
            *(_QWORD *)(v34 + 8) = v30;
            *v33 = v30;
            v11 = v57;
            v29 = 0;
          }
          if ( v29 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL));
          if ( v56 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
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
              v54 = 1;
              TransactionRequest = v35;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v35, 1642406LL);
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
          *v12 = v16 & 0xFFF7FFFF;
          Irp = *(PIRP *)(a1 + 104);
          v61 = (_QWORD *)*((_QWORD *)Irp + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Object = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v37) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), v37);
          Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v11[5], 66, (__int64)&v71);
          v65 = Fcb;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
          NextChildScb = NtfsGetNextChildScb(Fcb, 0LL, 1);
          v62 = NextChildScb;
          while ( NextChildScb )
          {
            v40 = NtfsGetNextChildScb(Fcb, (__int64)NextChildScb, 1);
            v66 = v40;
            if ( !*((_BYTE *)v11 + 48)
              && ((v41 = *((_DWORD *)NextChildScb + 60), v41 == 128) && *(_WORD *)NextChildScb == 1797
               || v41 == 160
               && *((_WORD *)NextChildScb + 124) == 8
               && *(_QWORD *)NextChildScb[32] == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
              {
                _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 49);
                v42 = (__int64)v62;
                NtfsReleaseFcbEx(a1, v62[21], 0LL);
                v43 = Object;
                KeClearEvent((PRKEVENT)Object);
                v44 = v61;
                if ( *(_BYTE *)v61 || (v61[2] & 0x100) == 0 )
                {
                  v45 = Flags;
                }
                else
                {
                  v45 = Flags | 1;
                  Flags |= 1u;
                }
                v46 = v43;
                v47 = Irp;
                Status = FsRtlOplockBreakToNoneEx((POPLOCK)NextChildScb + 11, Irp, v45, v46, TxfOplockCompletion, 0LL);
                if ( Status == 259 )
                {
                  *((_BYTE *)v44 + 3) &= ~1u;
                  PoolWithTag = (struct _KEVENT *)Object;
                  v48 = FsRtlCancellableWaitForSingleObject(Object, 0LL, v47);
                  Status = v48;
                  if ( v48 == -1073741536 || v48 == -1073741749 )
                  {
                    v54 = 1;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, v48, 1642548LL);
                    IoCancelIrp(v47);
                    v11 = v57;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v42, 0);
                _InterlockedDecrement((volatile signed __int32 *)NextChildScb + 49);
                v40 = 0LL;
                v66 = 0LL;
                TransactionRequest = Status;
                v11 = v57;
                NextChildScb = v62;
              }
              Fcb = v65;
            }
            if ( TransactionRequest )
            {
              PoolWithTag = (struct _KEVENT *)Object;
              break;
            }
            if ( !v40 )
            {
              v40 = NtfsGetNextChildScb(Fcb, (__int64)NextChildScb, 1);
              v66 = v40;
            }
            NextChildScb = v40;
            v62 = v40;
            PoolWithTag = (struct _KEVENT *)Object;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v49 = v11 + 7;
          v50 = *v49;
          v51 = (_QWORD *)v49[1];
          if ( *(_QWORD **)(*v49 + 8LL) != v49 || (_QWORD *)*v51 != v49 )
            __fastfail(3u);
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
          v52 = (_QWORD *)(a1 + 432);
          v9 = *(_QWORD **)(a1 + 432);
          if ( v9[1] != a1 + 432 )
            __fastfail(3u);
          *v49 = v9;
          v49[1] = v52;
          v9[1] = v49;
          *v52 = v49;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
          v11 = v57;
        }
        v12 = (unsigned int *)(v11 + 2);
        v17 = *((_DWORD *)v11 + 4);
        if ( (v17 & 0x100000) != 0 )
        {
          *v12 = v17 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 96), v10);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_36:
        v13 = *v12;
        v10 = 4LL;
        if ( (*v12 & 0xFFFFFF00) == 0 )
          goto LABEL_37;
      }
    }
    v9 = (_QWORD *)*v9;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 1642654LL);
    ExRaiseStatus(Status);
  }
  return result;
}
