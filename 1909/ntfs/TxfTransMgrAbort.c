/*
 * XREFs of TxfTransMgrAbort @ 0x1C024E890
 * Callers:
 *     TxfKtmNotification @ 0x1C0016B60 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0051E98 (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0052984 (WPP_SF_sq_guid_q_guid_.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C0056E80 (ProcessSavepointListForCurrentLogRec.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C005879C (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C00C71B0 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C00FBA80 (LfsFlushToLsn.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01097B4 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1C0112BFC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0112D08 (TxfRemoveTransactionFromList.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0113654 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01158B4 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0117E80 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C01187C4 (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C02322A0 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  LONGLONG v4; // r13
  struct _ERESOURCE *v5; // rcx
  volatile signed __int32 *v7; // r12
  __int64 v8; // r14
  ULONG_PTR v9; // r15
  int v10; // eax
  volatile signed __int32 v11; // eax
  _QWORD *v12; // rax
  __int64 *v13; // r15
  int v14; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  PERESOURCE *v18; // rcx
  int appended; // eax
  int v20; // edx
  __int64 v21; // r14
  __int64 v22; // r14
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  char v28; // [rsp+50h] [rbp-148h]
  int v29; // [rsp+54h] [rbp-144h]
  int v30[2]; // [rsp+58h] [rbp-140h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-138h] BYREF
  CLFS_LSN v32; // [rsp+68h] [rbp-130h] BYREF
  volatile signed __int32 *v33; // [rsp+70h] [rbp-128h]
  LONGLONG v34; // [rsp+78h] [rbp-120h] BYREF
  LONGLONG rgcbReservation[4]; // [rsp+80h] [rbp-118h] BYREF
  LONGLONG v36; // [rsp+A0h] [rbp-F8h] BYREF
  CLFS_WRITE_ENTRY v37; // [rsp+A8h] [rbp-F0h] BYREF
  ULONG_PTR v38; // [rsp+B8h] [rbp-E0h]
  CLFS_LSN v39; // [rsp+C0h] [rbp-D8h]
  _BYTE v40[48]; // [rsp+D0h] [rbp-C8h] BYREF
  _WORD v41[48]; // [rsp+100h] [rbp-98h] BYREF

  *(_QWORD *)v30 = a1;
  rgcbReservation[3] = a2;
  memset(v40, 0, 0x28uLL);
  v28 = 0;
  v29 = 0;
  plsn.ullOffset = 0LL;
  v4 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v4;
  v32.ullOffset = 0LL;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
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
    v9 = NtfsInitializeTopLevelIrp((ULONG_PTR)v40, 1, 1);
    v38 = v9;
    v10 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v30);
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
      goto LABEL_67;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v30, v9);
    v28 = 1;
  }
  NtfsSetIrpContextVcb(v8, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v8 + 12) |= 0x10001u;
  *(_DWORD *)(v8 + 428) |= 0x100000u;
  *(_DWORD *)(v8 + 428) |= 0x80008u;
  v11 = *v33;
  if ( (*v33 & 0x40) == 0 )
    goto LABEL_67;
  if ( (v11 & 8) == 0 )
  {
    while ( 1 )
    {
      v12 = (_QWORD *)(a2 + 176);
      v13 = *(__int64 **)(a2 + 176);
      if ( v13 == (__int64 *)(a2 + 176) )
        break;
      v17 = *v13;
      if ( (_QWORD *)v13[1] != v12 || *(__int64 **)(v17 + 8) != v13 )
        __fastfail(3u);
      *v12 = v17;
      *(_QWORD *)(v17 + 8) = v12;
      v18 = (PERESOURCE *)v13[4];
      if ( v18 )
        TxfDereferenceTxfFcb(v18, 0);
      ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v13);
    }
    v11 = *(_DWORD *)(a2 + 16);
  }
  if ( (v11 & 0x20) == 0 )
    *(_DWORD *)(v8 + 428) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v32 = *(CLFS_LSN *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v14 = TxfActOnAllStreamsForTransaction(v8, a2, 2LL, 11LL, 2, &v32);
  v29 = v14;
  if ( v14 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v8, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v8, a2, 0);
    v20 = appended;
    v29 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v21 = *(_QWORD *)v30;
      }
      else
      {
        v21 = *(_QWORD *)v30;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          v39 = plsn;
          NtfsPurgeFileRecordCache(v21);
          v29 = TxfTransDoNextUndo(v21, a2, &plsn);
        }
        while ( v29 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache(v21);
        *(_DWORD *)(v21 + 4) |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        *(_DWORD *)(v21 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
      }
      if ( v29 < 0 )
        goto LABEL_67;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v22 = *(_QWORD *)v30;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v32 = *(CLFS_LSN *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v22 = *(_QWORD *)v30;
        v14 = TxfActOnAllStreamsForTransaction(*(__int64 *)v30, a2, 100LL, 0LL, 9, &v32);
        v29 = v14;
        if ( v14 < 0 )
          goto LABEL_26;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v22 + 136) + 20LL) = 0;
      }
      memset(v41, 0, sizeof(v41));
      v41[0] = 8;
      v37.Buffer = v41;
      v37.ByteLength = 96;
      TxfTransWriteLogArray(a2, &v37, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4 | 2, v22, 0, 0, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x61) != 0x40 )
        goto LABEL_67;
      rgcbReservation[0] = -96LL;
      NtfsPurgeFileRecordCache(v22);
      *(_DWORD *)(v22 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
      v20 = appended;
      *(_DWORD *)(v22 + 4) &= ~0x200u;
      if ( !appended )
        goto LABEL_67;
    }
    if ( v20 != -1073741801 )
    {
      v23 = (unsigned int)(appended + 1073741697);
      if ( (unsigned int)v23 > 0x22 || (v24 = 0x408000001LL, !_bittest64(&v24, v23)) )
      {
        if ( v20 == -1072037845
          || v20 == -1073741202
          || v20 == -1073741435
          || v20 == -1073741496
          || (v25 = (unsigned int)(v20 + 1073741667), (unsigned int)v25 <= 0x23)
          && (v26 = 0x800000041LL, _bittest64(&v26, v25))
          || (unsigned int)(v20 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v20 + 1073741811))
          || v20 == -2147483626
          || v20 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_67;
      }
    }
    goto LABEL_66;
  }
LABEL_26:
  if ( v14 == -1073741801
    || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
    && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
  {
LABEL_66:
    ++*((_DWORD *)TxfData + 3);
  }
LABEL_67:
  _InterlockedDecrement(v7);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v29 < 0 )
  {
    TxfSetupForDeferredAbortPriv(
      a2,
      v29,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransMgrAbort",
      (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
      8152);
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
    *(_DWORD *)(*(_QWORD *)v30 + 12LL) &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v30, 0LL, 0, 1u, 1);
  return (unsigned int)v29;
}
