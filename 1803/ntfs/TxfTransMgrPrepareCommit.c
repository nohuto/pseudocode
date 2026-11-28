/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C0129D38
 * Callers:
 *     TxfKtmNotification @ 0x1C0024960 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsIoCallSelf @ 0x1C00254EC (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002563C (TxfWriteTxfUsnLogRecord.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C004E910 (WPP_SF_sq_guid_D.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0129B4C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransFreeze @ 0x1C012A240 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C012A334 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C012AD0C (TxfActOnAllStreamsForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C012C838 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C020DEA4 (TxfDoStdInfoLoggingForExpiredHandles.c)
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
  ULONG v15; // r15d
  bool *v16; // rbx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  int v23; // edx
  __int64 v24; // r9
  NTSTATUS appended; // eax
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-388h]
  NTSTATUS v33; // [rsp+50h] [rbp-368h] BYREF
  bool *v34; // [rsp+58h] [rbp-360h]
  CLFS_LSN v35[3]; // [rsp+60h] [rbp-358h] BYREF
  LONGLONG v36; // [rsp+78h] [rbp-340h] BYREF
  __int64 v37; // [rsp+80h] [rbp-338h] BYREF
  CLFS_WRITE_ENTRY v38; // [rsp+88h] [rbp-330h] BYREF
  _BYTE v39[48]; // [rsp+A0h] [rbp-318h] BYREF
  _QWORD v40[12]; // [rsp+D0h] [rbp-2E8h] BYREF
  _BYTE v41[4]; // [rsp+130h] [rbp-288h] BYREF
  int v42; // [rsp+134h] [rbp-284h]
  int v43; // [rsp+138h] [rbp-280h]
  int v44; // [rsp+13Ch] [rbp-27Ch]
  __int64 v45; // [rsp+170h] [rbp-248h]
  int v46; // [rsp+2BCh] [rbp-FCh]

  v34 = a3;
  v35[1].ullOffset = a1;
  v35[2].ullOffset = (ULONGLONG)a3;
  memset(v39, 0, 0x28uLL);
  v33 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v41);
    NtfsSetIrpContextVcb((__int64)v41, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((__int64)v39, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v41, v7);
    v43 |= 0x10001u;
    v8 = v46 | 0x100000;
    v46 |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v46 = v8 | 0x40;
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
        NtfsStatusTraceAndDebugInternal(0LL, 3222863890LL, 3218254LL);
      v33 = -1072103406;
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
        if ( (v14 & 0x10000000) != 0 || (v14 & 0x40000000) != 0 && (v12 & 0x9000000) != 0 )
        {
          v15 = 5;
        }
        else
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v35[0] = *(CLFS_LSN *)(v13 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v15 = 5;
          v33 = TxfActOnAllStreamsForTransaction((unsigned int)v41, 3, v35);
          NtfsPurgeFileRecordCache((__int64)v41);
          if ( v33 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v45 + 224), NtfsLargeMax);
        }
        v16 = v34;
        if ( v33 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v33 = TxfDoStdInfoLoggingForExpiredHandles(v41, a1);
          if ( v33 >= 0 )
          {
            v33 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v41, a1, 1);
            if ( v33 >= 0 )
              v33 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3218443LL);
          v33 = -1072103403;
        }
LABEL_25:
        if ( *v16 )
        {
          TxfTransCleanupOnTransEnd((unsigned int)v41, a1, 1, 0, 0);
        }
        else
        {
          if ( v33 < 0 )
            goto LABEL_42;
          if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
          {
            v17 = 2;
            v15 = 6;
          }
          else
          {
            v17 = 1;
          }
          if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
            v15 = v17;
          memset(v40, 0, sizeof(v40));
          if ( a2 )
            LOWORD(v40[0]) = 16;
          else
            LOWORD(v40[0]) = 4;
          v40[11] = *(_QWORD *)(a1 + 384);
          v38.Buffer = v40;
          v38.ByteLength = 96;
          TxfTransWriteLogArray(a1, &v38, 1u, v15, (__int64)v41, 0, 0, 0, &v33);
          if ( !a2 )
          {
            if ( v33 >= 0 )
            {
              KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
              _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
            }
            goto LABEL_42;
          }
          if ( v33 < 0 )
          {
LABEL_42:
            v37 = a1;
            LOBYTE(v9) = 1;
            TxfDereferenceTransaction(&v37, v9);
            v43 &= ~0x10000u;
            LOBYTE(v24) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, 0, v24, 1);
            return (unsigned int)v33;
          }
          v19 = NtfsIoCallSelf((__int64)v41, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v18, 0);
          v21 = (unsigned int)v19;
          if ( v19 < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (v44 & 0x100000) == 0 )
          {
            LODWORD(rgcbReservation) = v19;
            WPP_SF_sq_guid_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
              "TxfTransMgrPrepareCommit",
              *(_QWORD *)(a1 + 208),
              *(_QWORD *)(a1 + 208) + 672LL,
              rgcbReservation);
          }
          _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
          if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*v16 )
          {
            v36 = -96LL;
            NtfsPurgeFileRecordCache((__int64)v41);
            v42 |= 0x200u;
            appended = ClfsReserveAndAppendLog(
                         *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                         0LL,
                         0,
                         0LL,
                         0LL,
                         1u,
                         &v36,
                         0,
                         0LL);
            v42 &= ~0x200u;
            if ( appended < 0 )
              TxfHardErrorFcn((__int64)v41, *(_QWORD *)(a1 + 208), appended, 0x311CB7u);
          }
          v22 = TxfWriteUsnRecordsAtCommit(v41, a1, v20, v21);
          v23 = v22;
          if ( v22 < 0 )
          {
            if ( v22 == -1073741801
              || (v27 = (unsigned int)(v22 + 1073741697), (unsigned int)v27 <= 0x22)
              && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v23 == -1072037845
                   || v23 == -1073741202
                   || v23 == -1073741435
                   || v23 == -1073741496
                   || (v29 = (unsigned int)(v23 + 1073741667), (unsigned int)v29 <= 0x23)
                   && (v30 = 0x800000041LL, _bittest64(&v30, v29))
                   || (unsigned int)(v23 + 1073741811) <= 0x15 && (v31 = 2097219, _bittest(&v31, v23 + 1073741811))
                   || v23 == -2147483626
                   || v23 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
          }
          v33 = 0;
          TxfTransCleanupOnTransEnd((unsigned int)v41, a1, 1, 0, 0);
          _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
        }
        TxfRemoveTransactionFromList(a1);
        goto LABEL_42;
      }
    }
    v16 = v34;
    v15 = 5;
    goto LABEL_25;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3218169LL);
  return 3222863875LL;
}
