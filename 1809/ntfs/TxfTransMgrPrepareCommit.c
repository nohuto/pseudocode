/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C0139A08
 * Callers:
 *     TxfKtmNotification @ 0x1C0027AC0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0027820 (TxfWriteTxfUsnLogRecord.c)
 *     NtfsIoCallSelf @ 0x1C0027954 (NtfsIoCallSelf.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C0052BA0 (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C0139F0C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C013A018 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C013A5BC (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C013AC5C (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C013C8DC (TxfWriteUsnRecordsAtCommit.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0237158 (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ebx
  int v12; // ecx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // ebx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // edx
  __int64 v23; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-378h]
  int v32; // [rsp+50h] [rbp-358h] BYREF
  CLFS_LSN v33[3]; // [rsp+58h] [rbp-350h] BYREF
  LONGLONG v34; // [rsp+70h] [rbp-338h] BYREF
  __int64 v35; // [rsp+78h] [rbp-330h] BYREF
  _QWORD *v36; // [rsp+80h] [rbp-328h] BYREF
  int v37; // [rsp+88h] [rbp-320h]
  _BYTE v38[40]; // [rsp+98h] [rbp-310h] BYREF
  _QWORD v39[12]; // [rsp+C0h] [rbp-2E8h] BYREF
  _BYTE v40[4]; // [rsp+120h] [rbp-288h] BYREF
  int v41; // [rsp+124h] [rbp-284h]
  int v42; // [rsp+128h] [rbp-280h]
  int v43; // [rsp+12Ch] [rbp-27Ch]
  __int64 v44; // [rsp+160h] [rbp-248h]
  int v45; // [rsp+2ACh] [rbp-FCh]

  v33[1].ullOffset = a1;
  v33[2].ullOffset = (ULONGLONG)a3;
  memset(v38, 0, sizeof(v38));
  v32 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v40);
    NtfsSetIrpContextVcb((__int64)v40, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v38, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v40, v7);
    v42 |= 0x10001u;
    v8 = v45 | 0x100000;
    v45 |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v45 = v8 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v10 = *(_DWORD *)(a1 + 16) & 0x40;
    *a3 = v10 == 0;
    v11 = 0;
    if ( !a2
      && v10
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      v11 = -1072103406;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863890LL, 3218255LL);
      v32 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v11 >= 0 )
    {
      v12 = *(_DWORD *)(a1 + 16);
      if ( (v12 & 1) == 0 )
      {
        v13 = *(_QWORD *)(a1 + 208);
        v14 = *(_DWORD *)(v13 + 128);
        if ( (v14 & 0x10000000) == 0 && ((v14 & 0x40000000) == 0 || (v12 & 0x9000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v33[0] = *(CLFS_LSN *)(v13 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v32 = TxfActOnAllStreamsForTransaction((unsigned int)v40, 3, v33);
          NtfsPurgeFileRecordCache((__int64)v40);
          if ( v32 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v44 + 224), NtfsLargeMax);
        }
        if ( v32 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v32 = TxfDoStdInfoLoggingForExpiredHandles(v40, a1);
          if ( v32 >= 0 )
          {
            v32 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v40, a1, 1);
            if ( v32 >= 0 )
              v32 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3218444LL);
          v32 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v40, a1, 1, 0, 0);
    }
    else
    {
      if ( v32 < 0 )
        goto LABEL_41;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v15 = 2;
      else
        v15 = 1;
      v16 = v15 | 4;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
        v16 = v15;
      memset(v39, 0, sizeof(v39));
      if ( a2 )
        LOWORD(v39[0]) = 16;
      else
        LOWORD(v39[0]) = 4;
      v39[11] = *(_QWORD *)(a1 + 384);
      v36 = v39;
      v37 = 96;
      TxfTransWriteLogArray(a1, &v36, 1LL, v16, v40, 0, 0, 0, &v32);
      if ( !a2 )
      {
        if ( v32 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_41;
      }
      if ( v32 < 0 )
      {
LABEL_41:
        v35 = a1;
        LOBYTE(v9) = 1;
        TxfDereferenceTransaction(&v35, v9);
        v42 &= ~0x10000u;
        LOBYTE(v23) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v40, 0LL, 0, v23, 1);
        return (unsigned int)v32;
      }
      v18 = NtfsIoCallSelf((__int64)v40, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v17, 0);
      v20 = (unsigned int)v18;
      if ( v18 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v43 & 0x100000) == 0 )
      {
        LODWORD(rgcbReservation) = v18;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_f54bf7d6e3033b7bc31946af37909c5f_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v34 = -96LL;
        NtfsPurgeFileRecordCache((__int64)v40);
        v41 |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &v34,
                     0,
                     0LL);
        v41 &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v40, *(_QWORD *)(a1 + 208), appended, 0x311CB8u);
      }
      v21 = TxfWriteUsnRecordsAtCommit(v40, a1, v19, v20);
      v22 = v21;
      if ( v21 < 0 )
      {
        if ( v21 == -1073741801
          || (v26 = (unsigned int)(v21 + 1073741697), (unsigned int)v26 <= 0x22)
          && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v22 == -1072037845
               || v22 == -1073741202
               || v22 == -1073741435
               || v22 == -1073741496
               || (v28 = (unsigned int)(v22 + 1073741667), (unsigned int)v28 <= 0x23)
               && (v29 = 0x800000041LL, _bittest64(&v29, v28))
               || (unsigned int)(v22 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v22 + 1073741811))
               || v22 == -2147483626
               || v22 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v32 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v40, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_41;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3218170LL);
  return 3222863875LL;
}
