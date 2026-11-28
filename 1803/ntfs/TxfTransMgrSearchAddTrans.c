/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C014F358
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C0024960 (TxfKtmNotification.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     TxfGetImplicitTrans @ 0x1C0125568 (TxfGetImplicitTrans.c)
 *     TxfDeleteTxfFo @ 0x1C012DA14 (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1C0132BBC (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0137F38 (TxfReferenceTransactionForCreate.c)
 *     TxfSetupImplicitTransaction @ 0x1C014EFFC (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C015BB34 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0205044 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     TxfGetTransactionRequest @ 0x1C00263C8 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0054344 (TxfWaitForEnlistmentCompletion.c)
 *     TxfTransFreeze @ 0x1C012A240 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C012A334 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C014FD88 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(__int64 a1, GUID *a2, void *a3, unsigned int a4, __int64 a5, GUID **a6)
{
  GUID *v8; // r9
  __int64 v10; // r15
  GUID **v11; // rsi
  struct _ERESOURCE *v12; // rcx
  char v13; // di
  void *v14; // rax
  GUID *v15; // rdi
  char *v16; // rsi
  int v17; // r15d
  volatile signed __int32 *v18; // rdi
  PVOID *v19; // rsi
  HANDLE *v20; // r12
  _DWORD *v21; // r15
  struct _KEVENT *v22; // rcx
  GUID *v23; // rsi
  signed __int64 v24; // rcx
  char **v25; // rdi
  __int64 v26; // rax
  _DWORD *v27; // rdi
  _QWORD *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdi
  PVOID v32; // rdi
  __int64 result; // rax
  int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v36; // [rsp+60h] [rbp-88h]
  __int64 v37[2]; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF
  char v39; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v40; // [rsp+F8h] [rbp+10h]
  char v41; // [rsp+108h] [rbp+20h] BYREF

  v40 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v39 = 0;
  v41 = 0;
  v10 = a1 + 144;
  v37[1] = a1 + 144;
  v11 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v39 )
    {
      v12 = *(struct _ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v12, 1u);
      else
        ExAcquireResourceSharedLite(v12, 1u);
      v39 = 1;
      v8 = v40;
    }
    if ( (a4 & 0xC) != 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 1
      || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2 )
    {
      if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
        && (a4 & 4) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222929452LL, 3213744LL);
        TransactionRequest = -1072037844;
      }
      else if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
             && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
             && (a4 & 4) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3213760LL);
        TransactionRequest = -1073741670;
      }
      else
      {
        v13 = 0;
        v36 = 0;
        if ( a3 || v8 || (a4 & 8) == 0 )
        {
          v14 = *(void **)(v10 + 8);
          EnlistmentKey = v14;
          while ( v14 )
          {
            if ( ((*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (a4 & 0x40) != 0)
              && (a3 && *((void **)EnlistmentKey + 29) == a3
               || v8 && RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL) == 16) )
            {
              v36 = 1;
              goto LABEL_18;
            }
            v14 = (void *)*((_QWORD *)EnlistmentKey + 13);
            EnlistmentKey = v14;
            v8 = v40;
          }
        }
        else if ( *(_QWORD *)(a1 + 696) )
        {
          EnlistmentKey = *(PVOID *)(a1 + 696);
          v13 = 1;
          v36 = 1;
        }
        if ( v13 )
        {
LABEL_18:
          v15 = (GUID *)EnlistmentKey;
          v16 = (char *)EnlistmentKey + 24;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
          v41 = 1;
          if ( (v15[1].Data1 & 0x20000) != 0 )
          {
            TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v15, &v41, v10, &v39);
            EnlistmentKey = 0LL;
            if ( TransactionRequest >= 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 3213880LL);
              TransactionRequest = -1073741267;
            }
            goto LABEL_26;
          }
          TransactionRequest = TxfGetTransactionRequest((__int64)v15, (a4 & 5) != 0, (a4 & 0x10) != 0);
          if ( TransactionRequest >= 0 )
            *a6 = v15;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v16 + 80LL));
          v41 = 0;
          v17 = a4 & 1;
          v11 = a6;
LABEL_22:
          if ( ((a4 >> 5) & 1) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
          {
            v31 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0, 5, 0, 1);
            *(_DWORD *)(v31 + 16) |= 0x10000u;
            if ( *v11 )
            {
              *v11 = 0LL;
              if ( (a4 & 0x10) != 0 )
                TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
            }
            *(_QWORD *)(v31 + 24) = 0LL;
            *(_QWORD *)(v31 + 32) = a1;
            _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v31 + 32) + 48LL), 1u);
            ObfReferenceObject(a3);
            *(_QWORD *)(v31 + 40) = a3;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a5, 3221225688LL, 3214046LL);
            ExRaiseStatus(-1073741608);
          }
          if ( EnlistmentKey )
          {
            v10 = a1 + 144;
          }
          else
          {
            v23 = (GUID *)TxfTransAllocate();
            EnlistmentKey = v23;
            *a6 = v23;
            if ( v17 )
            {
              _InterlockedOr((volatile signed __int32 *)&v23[1], 0x62u);
              v23 = (GUID *)EnlistmentKey;
            }
            if ( v40 )
              v23[16] = *v40;
            else
              TmGetTransactionId((PKTRANSACTION)a3, v23 + 16);
            if ( a3 )
            {
              ObfReferenceObject(a3);
              *(_QWORD *)v23[14].Data4 = a3;
            }
            _InterlockedOr((volatile signed __int32 *)&v23[1], 0x2000000u);
            if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 5944LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
              _InterlockedOr((volatile signed __int32 *)&v23[1], 0x1000000u);
            v24 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
            *((_QWORD *)EnlistmentKey + 38) = v24;
            _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
            v25 = (char **)EnlistmentKey;
            v26 = *((_QWORD *)EnlistmentKey + 26);
            if ( v26 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v26 + 40));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25[26] + 16, 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(v25[26]);
            }
            v25[26] = (char *)a1;
            v27 = EnlistmentKey;
            *((_WORD *)EnlistmentKey + 4) = 1;
            v27[1] = 1;
            if ( v17 )
              v27[1] = 2;
            v28 = EnlistmentKey;
            *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
            v28[6] = CLFS_LSN_NULL_EXT;
            v28[4] = CLFS_LSN_NULL_EXT;
            v28[8] = CLFS_LSN_NULL_EXT;
            v28[37] = CLFS_LSN_NULL_EXT;
            v28[48] = CLFS_LSN_NULL_EXT;
            v28[9] = CLFS_LSN_NULL_EXT;
            v28[23] = v28 + 22;
            v28[22] = v28 + 22;
            v28[41] = v28 + 40;
            v28[40] = v28 + 40;
            if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
            {
              TxfTransFreeze((__int64)v28, 68);
              _InterlockedOr((volatile signed __int32 *)&v23[1], 0x10000000u);
            }
            v10 = a1 + 144;
            v29 = *(_QWORD *)(a1 + 152);
            if ( v29 )
            {
              v32 = EnlistmentKey;
              *((_QWORD *)EnlistmentKey + 13) = v29;
              *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = v32;
            }
            *(_QWORD *)(a1 + 152) = EnlistmentKey;
          }
          if ( ((a4 >> 5) & 1) == 0 )
            goto LABEL_26;
          v18 = (volatile signed __int32 *)EnlistmentKey;
          v19 = (PVOID *)((char *)EnlistmentKey + 240);
          if ( *((_QWORD *)EnlistmentKey + 30) )
            goto LABEL_26;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
          v41 = 1;
          ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
          v39 = 0;
          _InterlockedOr(v18 + 4, 0x20000u);
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL));
          v41 = 0;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v20 = (HANDLE *)((char *)EnlistmentKey + 248);
          TransactionRequest = TmCreateEnlistment(
                                 (PHANDLE)EnlistmentKey + 31,
                                 0,
                                 0xF001Fu,
                                 &ObjectAttributes,
                                 *(PRKRESOURCEMANAGER *)(a1 + 648),
                                 (PKTRANSACTION)a3,
                                 0,
                                 0x20Eu,
                                 EnlistmentKey);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL), 1u);
          v41 = 1;
          _InterlockedAnd(v18 + 4, 0xFFFDFFFF);
          v21 = EnlistmentKey;
          v22 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
          if ( v22 )
            KeSetEvent(v22, 0, 0);
          if ( TransactionRequest >= 0 )
          {
            TransactionRequest = ObReferenceObjectByHandle(*v20, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v19, 0LL);
            ++v21[1];
            if ( (v18[4] & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 29LL, 3214353LL);
              TransactionRequest = 29;
            }
            *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL));
            v41 = 0;
            v10 = a1 + 144;
LABEL_26:
            v11 = a6;
            goto LABEL_118;
          }
          _InterlockedOr(v18 + 4, 2u);
          if ( (v18[4] & 0x200) != 0 )
          {
            v37[0] = (__int64)EnlistmentKey;
            TxfDereferenceTransaction(v37, 1);
          }
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL));
          v41 = 0;
          TxfRemoveTransactionFromList((__int64)EnlistmentKey);
          v11 = a6;
          *a6 = 0LL;
          TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
LABEL_114:
          v10 = a1 + 144;
          goto LABEL_118;
        }
        if ( (a4 & 2) != 0 )
        {
          if ( (a4 & 9) != 0 || TmIsTransactionActive((PKTRANSACTION)a3) )
          {
            v17 = a4 & 1;
            if ( (a4 & 1) != 0 )
              goto LABEL_22;
            v17 = 0;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2 )
              goto LABEL_22;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3213974LL);
            TransactionRequest = -1072103419;
            goto LABEL_114;
          }
          if ( NtfsStatusDebugFlags )
          {
            v30 = 3213961LL;
            goto LABEL_66;
          }
          goto LABEL_67;
        }
        if ( a3 && !TmIsTransactionActive((PKTRANSACTION)a3) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v30 = 3213927LL;
LABEL_66:
            NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, v30);
          }
LABEL_67:
          TransactionRequest = -1072103421;
          goto LABEL_118;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863969LL, 3213931LL);
        TransactionRequest = -1072103327;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3213731LL);
      TransactionRequest = -1072103419;
    }
LABEL_118:
    if ( v39 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v39 = 0;
    }
    if ( v41 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = (unsigned int)TransactionRequest;
    v8 = v40;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
