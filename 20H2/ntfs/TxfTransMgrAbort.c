/*
 * XREFs of TxfTransMgrAbort @ 0x1C027A2E4
 * Callers:
 *     TxfKtmNotification @ 0x1C002ACA0 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0056C0C (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x1C01AAA18 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C00576FC (WPP_SF_sq_guid_q_guid_.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C005BE24 (ProcessSavepointListForCurrentLogRec.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C005D6FC (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C011E300 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C0149140 (LfsFlushToLsn.c)
 *     TxfTransFreeze @ 0x1C016964C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0169758 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0169B5C (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A108 (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C016A1FC (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BB1C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CB3C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C025DC5C (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, LONGLONG a2)
{
  LONGLONG v4; // r15
  struct _ERESOURCE *v5; // rcx
  volatile signed __int32 *v7; // r13
  __int64 v8; // r14
  ULONG_PTR v9; // r12
  int v10; // eax
  volatile signed __int32 v11; // eax
  _QWORD *v12; // rax
  __int64 *v13; // r12
  int v14; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  PERESOURCE *v18; // rcx
  int appended; // eax
  int v20; // edx
  LARGE_INTEGER *v21; // r14
  __int64 v22; // r14
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r9
  char v29; // [rsp+50h] [rbp-138h]
  int v30; // [rsp+54h] [rbp-134h]
  int v31[2]; // [rsp+58h] [rbp-130h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-128h] BYREF
  CLFS_LSN v33; // [rsp+68h] [rbp-120h] BYREF
  volatile signed __int32 *v34; // [rsp+70h] [rbp-118h]
  LONGLONG v35; // [rsp+78h] [rbp-110h] BYREF
  LONGLONG rgcbReservation[4]; // [rsp+80h] [rbp-108h] BYREF
  LONGLONG v37; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_WRITE_ENTRY v38; // [rsp+A8h] [rbp-E0h] BYREF
  ULONG_PTR v39; // [rsp+B8h] [rbp-D0h]
  _OWORD v40[2]; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+E8h] [rbp-A0h]
  _WORD v42[48]; // [rsp+F0h] [rbp-98h] BYREF

  *(_QWORD *)v31 = a1;
  rgcbReservation[3] = a2;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v29 = 0;
  v30 = 0;
  plsn.ullOffset = 0LL;
  v4 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v4;
  v33.ullOffset = 0LL;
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
      (__int64)&WPP_ad8fed221e833322809e4bee1d05c04a_Traceguids,
      "TxfTransMgrAbort",
      v4,
      v4 + 672,
      a2,
      a2 + 256);
  }
  v34 = (volatile signed __int32 *)(a2 + 16);
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v35 = a2;
    TxfDereferenceTransaction(&v35, 1);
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
  v8 = *(_QWORD *)v31;
  if ( !*(_QWORD *)v31 )
  {
    v9 = NtfsInitializeTopLevelIrp((__int64)v40, 3, *(_QWORD *)(v4 + 16));
    v39 = v9;
    v10 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v31);
    v30 = v10;
    v8 = *(_QWORD *)v31;
    if ( !*(_QWORD *)v31 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          LOWORD(v31[0]) + 18,
          a2 + 256,
          "TxfTransMgrAbort",
          v10,
          a2,
          a2 + 256,
          v4,
          v4 + 672);
      }
      goto LABEL_67;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v31, v9);
    v29 = 1;
  }
  NtfsSetIrpContextVcb(v8, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v8 + 12) |= 0x10001u;
  *(_DWORD *)(v8 + 428) |= 0x100000u;
  *(_DWORD *)(v8 + 428) |= 0x80008u;
  v11 = *v34;
  if ( (*v34 & 0x40) == 0 )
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
  v33 = *(CLFS_LSN *)(v4 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
  v14 = TxfActOnAllStreamsForTransaction(v8, a2, 2LL, 11LL, 2, &v33);
  v30 = v14;
  if ( v14 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v8, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v8, a2, 0);
    v20 = appended;
    v30 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v21 = *(LARGE_INTEGER **)v31;
      }
      else
      {
        v21 = *(LARGE_INTEGER **)v31;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache((__int64)v21);
          v30 = TxfTransDoNextUndo(v21, a2, &plsn);
        }
        while ( v30 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache((__int64)v21);
        v21->HighPart |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        v21->HighPart &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
      }
      if ( v30 < 0 )
        goto LABEL_67;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v22 = *(_QWORD *)v31;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v33 = *(CLFS_LSN *)(v4 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v22 = *(_QWORD *)v31;
        v14 = TxfActOnAllStreamsForTransaction(*(__int64 *)v31, a2, 100LL, 0LL, 9, &v33);
        v30 = v14;
        if ( v14 < 0 )
          goto LABEL_26;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v22 + 136) + 20LL) = 0;
      }
      memset(v42, 0, sizeof(v42));
      v42[0] = 8;
      v38.Buffer = v42;
      v38.ByteLength = 96;
      TxfTransWriteLogArray(a2, &v38, 1u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4 | 2, v22, 0, 0, 0, 0LL);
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
  if ( v30 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v30, "TxfTransMgrAbort", "txftrans.c", 8172);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v31, a2, 0LL, 0, 0);
    _InterlockedAnd(v34, 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v37 = a2;
  TxfDereferenceTransaction(&v37, 1);
  if ( v29 )
    *(_DWORD *)(*(_QWORD *)v31 + 12LL) &= ~0x10000u;
  LOBYTE(v28) = 1;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v31, 0LL, 0, v28, 1);
  return (unsigned int)v30;
}
