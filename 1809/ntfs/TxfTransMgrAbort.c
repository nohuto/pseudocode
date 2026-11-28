/*
 * XREFs of TxfTransMgrAbort @ 0x1C0243534
 * Callers:
 *     TxfKtmNotification @ 0x1C0027AC0 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0052380 (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0052E60 (WPP_SF_sq_guid_q_guid_.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00572E4 (ProcessSavepointListForCurrentLogRec.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C0058BC0 (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C0139F0C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C013A018 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C013A5BC (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C013AC5C (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C013C298 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C0227590 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  LONGLONG v4; // r13
  struct _ERESOURCE *v5; // rcx
  volatile signed __int32 *v7; // r12
  __int64 v8; // r14
  ULONG_PTR v9; // r15
  int v10; // eax
  _QWORD *v11; // rax
  __int64 *v12; // r15
  __int64 v13; // rcx
  PERESOURCE *v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  int appended; // eax
  int v19; // edx
  __int64 v20; // r14
  __int64 v21; // r14
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r9
  char v28; // [rsp+50h] [rbp-138h]
  int v29; // [rsp+54h] [rbp-134h]
  int v30[2]; // [rsp+58h] [rbp-130h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-128h] BYREF
  CLFS_LSN v32; // [rsp+68h] [rbp-120h] BYREF
  volatile signed __int32 *v33; // [rsp+70h] [rbp-118h]
  LONGLONG v34; // [rsp+78h] [rbp-110h] BYREF
  LONGLONG rgcbReservation[4]; // [rsp+80h] [rbp-108h] BYREF
  LONGLONG v36; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_WRITE_ENTRY v37; // [rsp+A8h] [rbp-E0h] BYREF
  ULONG_PTR v38; // [rsp+B8h] [rbp-D0h]
  _BYTE v39[40]; // [rsp+C8h] [rbp-C0h] BYREF
  _WORD v40[48]; // [rsp+F0h] [rbp-98h] BYREF

  *(_QWORD *)v30 = a1;
  rgcbReservation[3] = a2;
  v28 = 0;
  v29 = 0;
  v4 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v4;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_f54bf7d6e3033b7bc31946af37909c5f_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransMgrAbort",
      v4,
      v4 + 672,
      a2,
      a2 + 256);
  }
  v33 = (volatile signed __int32 *)(a2 + 16);
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v34 = a2;
    TxfDereferenceTransaction(&v34, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  v7 = (volatile signed __int32 *)(v4 + 232);
  rgcbReservation[2] = v4 + 232;
  while ( _InterlockedIncrement(v7) > 10 )
  {
    _InterlockedDecrement(v7);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v8 = *(_QWORD *)v30;
  if ( !*(_QWORD *)v30 )
  {
    v9 = NtfsInitializeTopLevelIrp((ULONG_PTR)v39, 1, 1);
    v38 = v9;
    v10 = NtfsInitializeIrpContext(0LL, 1, 0, (_SLIST_ENTRY ***)v30);
    v29 = v10;
    v8 = *(_QWORD *)v30;
    if ( !*(_QWORD *)v30 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          LOWORD(v30[0]) + 18,
          a2 + 256,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransMgrAbort",
          v10,
          a2,
          a2 + 256,
          v4,
          v4 + 672);
      }
      goto LABEL_66;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v30, v9);
    v28 = 1;
  }
  NtfsSetIrpContextVcb(v8, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v8 + 8) |= 0x10001u;
  *(_DWORD *)(v8 + 396) |= 0x100000u;
  *(_DWORD *)(v8 + 396) |= 0x80008u;
  if ( (*v33 & 0x40) == 0 )
    goto LABEL_66;
  if ( (*v33 & 8) == 0 )
  {
    while ( 1 )
    {
      v11 = (_QWORD *)(a2 + 176);
      v12 = *(__int64 **)(a2 + 176);
      if ( v12 == (__int64 *)(a2 + 176) )
        break;
      v13 = *v12;
      if ( (_QWORD *)v12[1] != v11 || *(__int64 **)(v13 + 8) != v12 )
        __fastfail(3u);
      *v11 = v13;
      *(_QWORD *)(v13 + 8) = v11;
      v14 = (PERESOURCE *)v12[4];
      if ( v14 )
        TxfDereferenceTxfFcb(v14, 0);
      ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v12);
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
    *(_DWORD *)(v8 + 396) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v32 = *(CLFS_LSN *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v15 = TxfActOnAllStreamsForTransaction(v8, a2, 2LL, 11LL, 2, &v32);
  v29 = v15;
  if ( v15 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v8, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v8, a2, 0);
    v19 = appended;
    v29 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v20 = *(_QWORD *)v30;
      }
      else
      {
        v20 = *(_QWORD *)v30;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache(v20);
          v29 = TxfTransDoNextUndo(v20, a2, &plsn);
        }
        while ( v29 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache(v20);
        *(_DWORD *)(v20 + 4) |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        *(_DWORD *)(v20 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
      }
      if ( v29 < 0 )
        goto LABEL_66;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v21 = *(_QWORD *)v30;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v32 = *(CLFS_LSN *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v21 = *(_QWORD *)v30;
        v15 = TxfActOnAllStreamsForTransaction(*(__int64 *)v30, a2, 100LL, 0LL, 9, &v32);
        v29 = v15;
        if ( v15 < 0 )
          goto LABEL_31;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 224LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 224LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v21 + 104) + 16LL) = 0;
      }
      memset(v40, 0, sizeof(v40));
      v40[0] = 8;
      v37.Buffer = v40;
      v37.ByteLength = 96;
      TxfTransWriteLogArray(a2, &v37, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4 | 2, v21, 0, 0, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x61) != 0x40 )
        goto LABEL_66;
      rgcbReservation[0] = -96LL;
      NtfsPurgeFileRecordCache(v21);
      *(_DWORD *)(v21 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
      v19 = appended;
      *(_DWORD *)(v21 + 4) &= ~0x200u;
      if ( !appended )
        goto LABEL_66;
    }
    if ( v19 != -1073741801 )
    {
      v22 = (unsigned int)(appended + 1073741697);
      if ( (unsigned int)v22 > 0x22 || (v23 = 0x408000001LL, !_bittest64(&v23, v22)) )
      {
        if ( v19 == -1072037845
          || v19 == -1073741202
          || v19 == -1073741435
          || v19 == -1073741496
          || (v24 = (unsigned int)(v19 + 1073741667), (unsigned int)v24 <= 0x23)
          && (v25 = 0x800000041LL, _bittest64(&v25, v24))
          || (unsigned int)(v19 + 1073741811) <= 0x15 && (v26 = 2097219, _bittest(&v26, v19 + 1073741811))
          || v19 == -2147483626
          || v19 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_66;
      }
    }
    goto LABEL_65;
  }
LABEL_31:
  if ( v15 == -1073741801
    || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
    && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
  {
LABEL_65:
    ++*((_DWORD *)TxfData + 3);
  }
LABEL_66:
  _InterlockedDecrement(v7);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v29 < 0 )
  {
    TxfSetupForDeferredAbortPriv(
      a2,
      v29,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransMgrAbort",
      (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
      8153);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v30, a2, 0LL, 0, 0);
    _InterlockedAnd(v33, 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v36 = a2;
  TxfDereferenceTransaction(&v36, 1);
  if ( v28 )
    *(_DWORD *)(*(_QWORD *)v30 + 8LL) &= ~0x10000u;
  LOBYTE(v27) = 1;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v30, 0LL, 0, v27, 1);
  return (unsigned int)v29;
}
