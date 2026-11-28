/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C01690CC
 * Callers:
 *     TxfKtmNotification @ 0x1C002ACA0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsIoCallSelf @ 0x1C002B8E0 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002BA8C (TxfWriteTxfUsnLogRecord.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00558E8 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C005743C (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C0149140 (LfsFlushToLsn.c)
 *     TxfTransFreeze @ 0x1C016964C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0169758 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0169B5C (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C016A1FC (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016C124 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CB3C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026DD10 (TxfDoStdInfoLoggingForExpiredHandles.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r14
  int v13; // eax
  int v14; // ecx
  int v15; // r14d
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  int v21; // edx
  __int64 v22; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-3A8h]
  int v31; // [rsp+50h] [rbp-388h] BYREF
  __int64 *v32; // [rsp+58h] [rbp-380h] BYREF
  CLFS_LSN v33[3]; // [rsp+60h] [rbp-378h] BYREF
  LONGLONG v34; // [rsp+78h] [rbp-360h] BYREF
  __int64 v35; // [rsp+80h] [rbp-358h] BYREF
  _QWORD *v36; // [rsp+88h] [rbp-350h] BYREF
  int v37; // [rsp+90h] [rbp-348h]
  _OWORD v38[2]; // [rsp+A0h] [rbp-338h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-318h]
  _QWORD v40[12]; // [rsp+D0h] [rbp-308h] BYREF
  __int64 v41[76]; // [rsp+130h] [rbp-2A8h] BYREF

  v33[1].ullOffset = a1;
  v33[2].ullOffset = (ULONGLONG)a3;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  memset(&v41[62], 0, 0x68uLL);
  v31 = 0;
  memset(v40, 0, sizeof(v40));
  v33[0].ullOffset = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    v32 = v41;
    memset(v41, 0, 0x1F0uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v32) )
      *((_WORD *)v32 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v41, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v38, 3, v41[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v41, v7);
    HIDWORD(v41[1]) |= 0x10001u;
    v8 = HIDWORD(v41[53]) | 0x100000;
    HIDWORD(v41[53]) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      HIDWORD(v41[53]) = v8 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v10 = *(_DWORD *)(a1 + 16) & 0x40;
    *a3 = v10 == 0;
    if ( !a2
      && v10
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863890LL, 3218270LL);
      v31 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v31 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 16);
      if ( (v11 & 1) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 208);
        v13 = *(_DWORD *)(v12 + 128);
        if ( (v13 & 0x10000000) == 0 && ((v13 & 0x40000000) == 0 || (v11 & 0x9000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v33[0] = *(CLFS_LSN *)(v12 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
          v31 = TxfActOnAllStreamsForTransaction((unsigned int)v41, 3, v33);
          NtfsPurgeFileRecordCache((__int64)v41);
          if ( v31 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v41[12] + 232), NtfsLargeMax);
        }
        if ( v31 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v31 = TxfDoStdInfoLoggingForExpiredHandles(v41, a1);
          if ( v31 >= 0 )
          {
            v31 = TxfUsnProcessingForFilesOnModifiedListAtEOT((unsigned int)v41);
            if ( v31 >= 0 )
              v31 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3218459LL);
          v31 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v41, a1, 1, 0, 0);
    }
    else
    {
      if ( v31 < 0 )
        goto LABEL_43;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v14 = 2;
      else
        v14 = 1;
      v15 = v14 | 4;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
        v15 = v14;
      memset((char *)v40 + 2, 0, 0x56uLL);
      if ( a2 )
        LOWORD(v40[0]) = 16;
      else
        LOWORD(v40[0]) = 4;
      v40[11] = *(_QWORD *)(a1 + 384);
      v36 = v40;
      v37 = 96;
      TxfTransWriteLogArray(a1, (unsigned int)&v36, 1, v15, (__int64)v41, 0, 0, 0, (__int64)&v31);
      if ( !a2 )
      {
        if ( v31 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_43;
      }
      if ( v31 < 0 )
      {
LABEL_43:
        v35 = a1;
        LOBYTE(v9) = 1;
        TxfDereferenceTransaction(&v35, v9);
        HIDWORD(v41[1]) &= ~0x10000u;
        LOBYTE(v22) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, 0, v22, 1);
        return (unsigned int)v31;
      }
      v17 = NtfsIoCallSelf((__int64)v41, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v16, 0);
      v19 = (unsigned int)v17;
      if ( v17 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v41[2] & 0x100000) == 0 )
      {
        LODWORD(rgcbReservation) = v17;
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
        v34 = -96LL;
        NtfsPurgeFileRecordCache((__int64)v41);
        HIDWORD(v41[0]) |= 0x200u;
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
        HIDWORD(v41[0]) &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v41, *(_QWORD *)(a1 + 208), appended, 0x311CC7u);
      }
      v20 = TxfWriteUsnRecordsAtCommit(v41, a1, v18, v19);
      v21 = v20;
      v31 = v20;
      if ( v20 < 0 )
      {
        if ( v20 == -1073741801
          || (v25 = (unsigned int)(v20 + 1073741697), (unsigned int)v25 <= 0x22)
          && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v21 == -1072037845
               || v21 == -1073741202
               || v21 == -1073741435
               || v21 == -1073741496
               || (v27 = (unsigned int)(v21 + 1073741667), (unsigned int)v27 <= 0x23)
               && (v28 = 0x800000041LL, _bittest64(&v28, v27))
               || (unsigned int)(v21 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v21 + 1073741811))
               || v21 == -2147483626
               || v21 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v31 = 0;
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
