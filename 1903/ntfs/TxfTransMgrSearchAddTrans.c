/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C00D9250
 * Callers:
 *     TxfKtmNotification @ 0x1C0007860 (TxfKtmNotification.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     TxfGetImplicitTrans @ 0x1C00D9020 (TxfGetImplicitTrans.c)
 *     TxfReferenceTransactionForCreate @ 0x1C00D912C (TxfReferenceTransactionForCreate.c)
 *     TxfReferenceTransaction @ 0x1C00D91B0 (TxfReferenceTransaction.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E6DE0 (NtfsUpdateFileNameInParent.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     TxfDeleteTxfFo @ 0x1C014742C (TxfDeleteTxfFo.c)
 *     TxfSetupImplicitTransaction @ 0x1C0172994 (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017B244 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0239358 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     TxfGetTransactionRequest @ 0x1C0007528 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0058B4C (TxfWaitForEnlistmentCompletion.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransAllocate @ 0x1C00D9F94 (TxfTransAllocate.c)
 *     TxfTransFreeze @ 0x1C00DAA0C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C00DAB18 (TxfRemoveTransactionFromList.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(
        __int64 a1,
        GUID *a2,
        struct _KTRANSACTION *a3,
        unsigned int a4,
        __int64 a5,
        GUID **a6)
{
  GUID *v8; // r14
  GUID **v10; // rdi
  struct _ERESOURCE *v11; // rcx
  int v12; // ecx
  char v13; // bl
  __int64 v14; // rdx
  _DWORD *v15; // rbx
  char *v16; // rdi
  char v17; // dl
  int v18; // r14d
  GUID *v19; // rbx
  int v20; // r15d
  _DWORD *v21; // rbx
  volatile signed __int32 *v22; // rbx
  PVOID *v23; // rdi
  HANDLE *v24; // r15
  _DWORD *v25; // r14
  struct _KEVENT *v26; // rcx
  GUID *v27; // rdi
  signed __int64 v28; // rcx
  PVOID *v29; // rbx
  __int64 v30; // rax
  _DWORD *v31; // rbx
  _QWORD *v32; // rbx
  __int64 v33; // rax
  PVOID v34; // rbx
  __int64 v35; // r8
  __int64 result; // rax
  int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v39; // [rsp+60h] [rbp-88h]
  unsigned int v40; // [rsp+64h] [rbp-84h]
  _QWORD v41[2]; // [rsp+70h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-68h] BYREF
  char v43; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v44; // [rsp+F8h] [rbp+10h]
  char v45; // [rsp+108h] [rbp+20h] BYREF

  v44 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v43 = 0;
  v45 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v41[1] = a1 + 144;
  v40 = a4;
  v10 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v43 )
    {
      v11 = *(struct _ERESOURCE **)(a1 + 160);
      if ( (v40 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v11, 1u);
      else
        ExAcquireResourceSharedLite(v11, 1u);
      v43 = 1;
    }
    v12 = (v40 >> 2) & 1;
    if ( !v12
      && (v40 & 8) == 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3213731LL);
      TransactionRequest = -1072103419;
      goto LABEL_121;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222929452LL, 3213744LL);
      TransactionRequest = -1072037844;
      goto LABEL_121;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3213760LL);
      TransactionRequest = -1073741670;
      goto LABEL_121;
    }
    v13 = 0;
    v39 = 0;
    if ( a3 || v8 || (v40 & 8) == 0 )
    {
      v14 = *(_QWORD *)(a1 + 152);
      EnlistmentKey = (PVOID)v14;
      while ( v14 )
      {
        if ( ((*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (v40 & 0x40) != 0)
          && (a3 && *((struct _KTRANSACTION **)EnlistmentKey + 29) == a3
           || v8 && RtlCompareMemory(v8, (const void *)(v14 + 256), 0x10uLL) == 16) )
        {
          v39 = 1;
          goto LABEL_19;
        }
        v14 = *((_QWORD *)EnlistmentKey + 13);
        EnlistmentKey = (PVOID)v14;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v13 = 1;
      v39 = 1;
    }
    if ( !v13 )
    {
      if ( (v40 & 2) != 0 )
      {
        if ( (v40 & 8) != 0 || (v40 & 1) != 0 || TmIsTransactionActive(a3) )
        {
          v18 = v40 & 1;
          if ( (v40 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3213974LL);
            TransactionRequest = -1072103419;
            v8 = v44;
            goto LABEL_121;
          }
          goto LABEL_25;
        }
        if ( NtfsStatusDebugFlags )
        {
          v35 = 3213961LL;
          goto LABEL_102;
        }
      }
      else
      {
        if ( !a3 || TmIsTransactionActive(a3) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863969LL, 3213931LL);
          TransactionRequest = -1072103327;
          goto LABEL_121;
        }
        if ( NtfsStatusDebugFlags )
        {
          v35 = 3213927LL;
LABEL_102:
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, v35);
        }
      }
      TransactionRequest = -1072103421;
      goto LABEL_121;
    }
LABEL_19:
    v15 = EnlistmentKey;
    v16 = (char *)EnlistmentKey + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v17 = 1;
    v45 = 1;
    if ( (v15[4] & 0x20000) != 0 )
    {
      TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v15, &v45, a1 + 144, &v43);
      EnlistmentKey = 0LL;
      if ( TransactionRequest >= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 3213880LL);
        TransactionRequest = -1073741267;
      }
      goto LABEL_29;
    }
    v18 = v40 & 1;
    if ( (v40 & 1) == 0 )
      v17 = (v40 & 4) != 0;
    v19 = (GUID *)EnlistmentKey;
    TransactionRequest = TxfGetTransactionRequest((__int64)EnlistmentKey, v17, (v40 & 0x10) != 0);
    if ( TransactionRequest >= 0 )
      *a6 = v19;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v16 + 80LL));
    v45 = 0;
    v10 = a6;
LABEL_25:
    v20 = (v40 >> 5) & 1;
    if ( v20 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
    {
      v21 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0LL, 5, 0, 1);
      v21[4] |= 0x10000u;
      if ( *v10 )
      {
        *v10 = 0LL;
        if ( (v40 & 0x10) != 0 )
          TxfDereferenceTransaction(&EnlistmentKey, 1LL);
      }
      *((_QWORD *)v21 + 3) = 0LL;
      *((_QWORD *)v21 + 4) = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v21 + 4) + 48LL), 1u);
      ObfReferenceObject(a3);
      *((_QWORD *)v21 + 5) = a3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a5, 3221225688LL, 3214046LL);
      ExRaiseStatus(-1073741608);
    }
    if ( !EnlistmentKey )
    {
      v27 = (GUID *)TxfTransAllocate();
      EnlistmentKey = v27;
      *a6 = v27;
      if ( v18 )
      {
        _InterlockedOr((volatile signed __int32 *)&v27[1], 0x62u);
        v27 = (GUID *)EnlistmentKey;
      }
      if ( v44 )
        v27[16] = *v44;
      else
        TmGetTransactionId(a3, v27 + 16);
      if ( a3 )
      {
        ObfReferenceObject(a3);
        *(_QWORD *)v27[14].Data4 = a3;
      }
      _InterlockedOr((volatile signed __int32 *)&v27[1], 0x2000000u);
      if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6224LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v27[1], 0x1000000u);
      v28 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
      *((_QWORD *)EnlistmentKey + 38) = v28;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
      v29 = (PVOID *)EnlistmentKey;
      v30 = *((_QWORD *)EnlistmentKey + 26);
      if ( v30 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 40));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29[26] + 16, 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(v29[26]);
      }
      v29[26] = (PVOID)a1;
      v31 = EnlistmentKey;
      *((_WORD *)EnlistmentKey + 4) = 1;
      v31[1] = 1;
      if ( v18 )
        v31[1] = 2;
      v32 = EnlistmentKey;
      *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
      v32[6] = CLFS_LSN_NULL_EXT;
      v32[4] = CLFS_LSN_NULL_EXT;
      v32[8] = CLFS_LSN_NULL_EXT;
      v32[37] = CLFS_LSN_NULL_EXT;
      v32[48] = CLFS_LSN_NULL_EXT;
      v32[9] = CLFS_LSN_NULL_EXT;
      v32[23] = v32 + 22;
      v32[22] = v32 + 22;
      v32[41] = v32 + 40;
      v32[40] = v32 + 40;
      if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
      {
        TxfTransFreeze(v32, 68LL);
        _InterlockedOr((volatile signed __int32 *)&v27[1], 0x10000000u);
      }
      v33 = *(_QWORD *)(a1 + 152);
      if ( v33 )
      {
        v34 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 13) = v33;
        *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = v34;
      }
      *(_QWORD *)(a1 + 152) = EnlistmentKey;
    }
    if ( !v20 )
      goto LABEL_28;
    v22 = (volatile signed __int32 *)EnlistmentKey;
    v23 = (PVOID *)((char *)EnlistmentKey + 240);
    if ( *((_QWORD *)EnlistmentKey + 30) )
      goto LABEL_28;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v45 = 1;
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
    v43 = 0;
    _InterlockedOr(v22 + 4, 0x20000u);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v22 + 3) + 80LL));
    v45 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v24 = (HANDLE *)((char *)EnlistmentKey + 248);
    TransactionRequest = TmCreateEnlistment(
                           (PHANDLE)EnlistmentKey + 31,
                           0,
                           0xF001Fu,
                           &ObjectAttributes,
                           *(PRKRESOURCEMANAGER *)(a1 + 648),
                           a3,
                           0,
                           0x20Eu,
                           EnlistmentKey);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v22 + 3) + 80LL), 1u);
    v45 = 1;
    _InterlockedAnd(v22 + 4, 0xFFFDFFFF);
    v25 = EnlistmentKey;
    v26 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
    if ( v26 )
      KeSetEvent(v26, 0, 0);
    if ( TransactionRequest >= 0 )
    {
      TransactionRequest = ObReferenceObjectByHandle(*v24, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v23, 0LL);
      ++v25[1];
      if ( (v22[4] & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 29LL, 3214353LL);
        TransactionRequest = 29;
      }
      *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v22 + 3) + 80LL));
      v45 = 0;
LABEL_28:
      v8 = v44;
LABEL_29:
      v10 = a6;
      goto LABEL_121;
    }
    _InterlockedOr(v22 + 4, 2u);
    if ( (v22[4] & 0x200) != 0 )
    {
      v41[0] = EnlistmentKey;
      TxfDereferenceTransaction(v41, 1LL);
    }
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v22 + 3) + 80LL));
    v45 = 0;
    TxfRemoveTransactionFromList(EnlistmentKey);
    v10 = a6;
    *a6 = 0LL;
    TxfDereferenceTransaction(&EnlistmentKey, 1LL);
    v8 = v44;
LABEL_121:
    if ( v43 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
      v43 = 0;
    }
    if ( v45 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = (unsigned int)TransactionRequest;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
