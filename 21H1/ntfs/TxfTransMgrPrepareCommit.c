/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C016C93C
 * Callers:
 *     TxfKtmNotification @ 0x1C002B800 (TxfKtmNotification.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIoCallSelf @ 0x1C002C440 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002C5EC (TxfWriteTxfUsnLogRecord.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C0057A0C (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C0142190 (LfsFlushToLsn.c)
 *     TxfTransWriteLogArray @ 0x1C0164000 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1C016CEBC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C016CFC8 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C016D3CC (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C016DA6C (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016F954 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C017036C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfDereferenceTransaction @ 0x1C01851FC (TxfDereferenceTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026E390 (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // r14
  int v14; // eax
  int v15; // ecx
  ULONG v16; // r14d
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
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-3A8h]
  NTSTATUS v32; // [rsp+50h] [rbp-388h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-380h] BYREF
  CLFS_LSN v34[3]; // [rsp+60h] [rbp-378h] BYREF
  LONGLONG v35; // [rsp+78h] [rbp-360h] BYREF
  __int64 v36; // [rsp+80h] [rbp-358h] BYREF
  CLFS_WRITE_ENTRY v37; // [rsp+88h] [rbp-350h] BYREF
  _OWORD v38[2]; // [rsp+A0h] [rbp-338h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-318h]
  _QWORD v40[12]; // [rsp+D0h] [rbp-308h] BYREF
  __int64 v41[76]; // [rsp+130h] [rbp-2A8h] BYREF

  v34[1].ullOffset = a1;
  v34[2].ullOffset = (ULONGLONG)a3;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  memset(&v41[62], 0, 0x68uLL);
  v32 = 0;
  memset(v40, 0, sizeof(v40));
  v34[0].ullOffset = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    v33 = v41;
    memset(v41, 0, 0x1F0uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v33) )
      *((_WORD *)v33 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v41, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v38, 3, v41[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v41, v7);
    LODWORD(v41[1]) |= 0x10001u;
    v8 = HIDWORD(v41[53]) | 0x100000;
    HIDWORD(v41[53]) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      HIDWORD(v41[53]) = v8 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v11 = *(_DWORD *)(a1 + 16) & 0x40;
    *a3 = v11 == 0;
    if ( !a2
      && v11
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863890LL, 3218270LL);
      v32 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v32 >= 0 )
    {
      v12 = *(_DWORD *)(a1 + 16);
      if ( (v12 & 1) == 0 )
      {
        v13 = *(_QWORD *)(a1 + 208);
        v14 = *(_DWORD *)(v13 + 128);
        if ( (v14 & 0x10000000) == 0 && ((v14 & 0x40000000) == 0 || (v12 & 0x9000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v34[0] = *(CLFS_LSN *)(v13 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v32 = TxfActOnAllStreamsForTransaction((unsigned int)v41, 3, v34);
          NtfsPurgeFileRecordCache((__int64)v41);
          if ( v32 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v41[12] + 232), NtfsLargeMax);
        }
        if ( v32 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v32 = TxfDoStdInfoLoggingForExpiredHandles(v41, a1);
          if ( v32 >= 0 )
          {
            LOBYTE(v10) = 1;
            v32 = TxfUsnProcessingForFilesOnModifiedListAtEOT(v41, a1, v10);
            if ( v32 >= 0 )
              v32 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3218459LL);
          v32 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v41, a1, 1, 0, 0);
    }
    else
    {
      if ( v32 < 0 )
        goto LABEL_43;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v15 = 2;
      else
        v15 = 1;
      v16 = v15 | 4;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
        v16 = v15;
      memset((char *)v40 + 2, 0, 0x56uLL);
      if ( a2 )
        LOWORD(v40[0]) = 16;
      else
        LOWORD(v40[0]) = 4;
      v40[11] = *(_QWORD *)(a1 + 384);
      v37.Buffer = v40;
      v37.ByteLength = 96;
      TxfTransWriteLogArray(a1, &v37, 1u, v16, (__int64)v41, 0, 0, 0, &v32);
      if ( !a2 )
      {
        if ( v32 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_43;
      }
      if ( v32 < 0 )
      {
LABEL_43:
        v36 = a1;
        LOBYTE(v9) = 1;
        TxfDereferenceTransaction(&v36, v9);
        LODWORD(v41[1]) &= ~0x10000u;
        LOBYTE(v23) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, 0, v23, 1);
        return (unsigned int)v32;
      }
      v18 = NtfsIoCallSelf((__int64)v41, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v17, 0);
      v20 = (unsigned int)v18;
      if ( v18 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v41[1] & 0x10000000000000LL) == 0 )
      {
        LODWORD(rgcbReservation) = v18;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_ad8fed221e833322809e4bee1d05c04a_Traceguids,
          "TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v35 = -96LL;
        NtfsPurgeFileRecordCache((__int64)v41);
        HIDWORD(v41[0]) |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &v35,
                     0,
                     0LL);
        HIDWORD(v41[0]) &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v41, *(_QWORD *)(a1 + 208), appended, 0x311CC7u);
      }
      v21 = TxfWriteUsnRecordsAtCommit(v41, a1, v19, v20);
      v22 = v21;
      v32 = v21;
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
      TxfTransCleanupOnTransEnd((unsigned int)v41, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_43;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3218181LL);
  return 3222863875LL;
}
