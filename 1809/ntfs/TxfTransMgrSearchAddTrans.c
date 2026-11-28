/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C015A204
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C0027AC0 (TxfKtmNotification.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     TxfDeleteTxfFo @ 0x1C013DC64 (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1C0142AFC (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0148104 (TxfReferenceTransactionForCreate.c)
 *     TxfGetImplicitTrans @ 0x1C0150DD0 (TxfGetImplicitTrans.c)
 *     TxfSetupImplicitTransaction @ 0x1C0159E58 (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C022DB34 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     TxfGetTransactionRequest @ 0x1C0029380 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C00589B4 (TxfWaitForEnlistmentCompletion.c)
 *     TxfTransFreeze @ 0x1C0139F0C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C013A018 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C015AC80 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(__int64 a1, GUID *a2, void *a3, char a4, __int64 a5, GUID **a6)
{
  GUID *v8; // r9
  __int64 v10; // r15
  GUID **v11; // rsi
  struct _ERESOURCE *v12; // rcx
  char v13; // di
  void *v14; // rax
  GUID *v15; // rdi
  char *v16; // rsi
  __int64 v17; // rdi
  volatile signed __int32 *v18; // rdi
  PVOID *v19; // rsi
  HANDLE *v20; // r12
  _DWORD *v21; // r15
  struct _KEVENT *v22; // rcx
  __int64 v23; // r8
  GUID *v24; // rsi
  signed __int64 v25; // rcx
  char **v26; // rdi
  __int64 v27; // rax
  _DWORD *v28; // rdi
  _QWORD *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // r8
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
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v23 = 3213732LL;
LABEL_51:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, v23);
      }
LABEL_52:
      TransactionRequest = -1072103419;
      goto LABEL_115;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222929452LL, 3213745LL);
      TransactionRequest = -1072037844;
      goto LABEL_115;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3213761LL);
      TransactionRequest = -1073741670;
      goto LABEL_115;
    }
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
            NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 3213881LL);
          TransactionRequest = -1073741267;
        }
        goto LABEL_25;
      }
      TransactionRequest = TxfGetTransactionRequest((__int64)v15, (a4 & 5) != 0, (a4 & 0x10) != 0);
      if ( TransactionRequest >= 0 )
        *a6 = v15;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v16 + 80LL));
      v41 = 0;
      v11 = a6;
LABEL_22:
      if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
      {
        v17 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0, 5, 0, 1);
        *(_DWORD *)(v17 + 16) |= 0x10000u;
        if ( *v11 )
        {
          *v11 = 0LL;
          if ( (a4 & 0x10) != 0 )
            TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
        }
        *(_QWORD *)(v17 + 24) = 0LL;
        *(_QWORD *)(v17 + 32) = a1;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v17 + 32) + 48LL), 1u);
        ObfReferenceObject(a3);
        *(_QWORD *)(v17 + 40) = a3;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a5, 3221225688LL, 3214047LL);
        ExRaiseStatus(-1073741608);
      }
      if ( !EnlistmentKey )
      {
        v24 = (GUID *)TxfTransAllocate();
        EnlistmentKey = v24;
        *a6 = v24;
        if ( (a4 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)&v24[1], 0x62u);
          v24 = (GUID *)EnlistmentKey;
        }
        if ( v40 )
          v24[16] = *v40;
        else
          TmGetTransactionId((PKTRANSACTION)a3, v24 + 16);
        if ( a3 )
        {
          ObfReferenceObject(a3);
          *(_QWORD *)v24[14].Data4 = a3;
        }
        _InterlockedOr((volatile signed __int32 *)&v24[1], 0x2000000u);
        if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6224LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v24[1], 0x1000000u);
        v25 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
        *((_QWORD *)EnlistmentKey + 38) = v25;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
        v26 = (char **)EnlistmentKey;
        v27 = *((_QWORD *)EnlistmentKey + 26);
        if ( v27 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v27 + 40));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26[26] + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(v26[26]);
        }
        v26[26] = (char *)a1;
        v28 = EnlistmentKey;
        *((_WORD *)EnlistmentKey + 4) = 1;
        v28[1] = 1;
        if ( (a4 & 1) != 0 )
          v28[1] = 2;
        v29 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
        v29[6] = CLFS_LSN_NULL_EXT;
        v29[4] = CLFS_LSN_NULL_EXT;
        v29[8] = CLFS_LSN_NULL_EXT;
        v29[37] = CLFS_LSN_NULL_EXT;
        v29[48] = CLFS_LSN_NULL_EXT;
        v29[9] = CLFS_LSN_NULL_EXT;
        v29[23] = v29 + 22;
        v29[22] = v29 + 22;
        v29[41] = v29 + 40;
        v29[40] = v29 + 40;
        if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
        {
          TxfTransFreeze((__int64)v29, 68);
          _InterlockedOr((volatile signed __int32 *)&v24[1], 0x10000000u);
        }
        v10 = a1 + 144;
        v30 = *(_QWORD *)(a1 + 152);
        if ( v30 )
        {
          v32 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 13) = v30;
          *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = v32;
        }
        *(_QWORD *)(a1 + 152) = EnlistmentKey;
      }
      if ( (a4 & 0x20) == 0 )
        goto LABEL_25;
      v18 = (volatile signed __int32 *)EnlistmentKey;
      v19 = (PVOID *)((char *)EnlistmentKey + 240);
      if ( *((_QWORD *)EnlistmentKey + 30) )
        goto LABEL_25;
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
            NtfsStatusTraceAndDebugInternal(0LL, 29LL, 3214354LL);
          TransactionRequest = 29;
        }
        *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL));
        v41 = 0;
LABEL_25:
        v11 = a6;
        goto LABEL_115;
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
      goto LABEL_115;
    }
    if ( (a4 & 2) != 0 )
    {
      if ( (a4 & 9) == 0 && !TmIsTransactionActive((PKTRANSACTION)a3) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_72:
          TransactionRequest = -1072103421;
          goto LABEL_115;
        }
        v31 = 3213962LL;
LABEL_71:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, v31);
        goto LABEL_72;
      }
      if ( (a4 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 3213975LL;
          goto LABEL_51;
        }
        goto LABEL_52;
      }
      goto LABEL_22;
    }
    if ( a3 && !TmIsTransactionActive((PKTRANSACTION)a3) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v31 = 3213928LL;
      goto LABEL_71;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863969LL, 3213932LL);
    TransactionRequest = -1072103327;
LABEL_115:
    v10 = a1 + 144;
    if ( v39 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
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
