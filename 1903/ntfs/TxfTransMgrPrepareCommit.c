/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C00DA4A4
 * Callers:
 *     TxfKtmNotification @ 0x1C0007860 (TxfKtmNotification.c)
 * Callees:
 *     TxfWriteTxfUsnLogRecord @ 0x1C0007728 (TxfWriteTxfUsnLogRecord.c)
 *     NtfsIoCallSelf @ 0x1C0008278 (NtfsIoCallSelf.c)
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0051148 (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_D @ 0x1C0052C84 (WPP_SF_sq_guid_D.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1C00DAA0C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C00DAB18 (TxfRemoveTransactionFromList.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C00DAD6C (TxfWriteUsnRecordsAtCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C00DE054 (TxfActOnAllStreamsForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     LfsFlushToLsn @ 0x1C012B560 (LfsFlushToLsn.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0242A64 (TxfDoStdInfoLoggingForExpiredHandles.c)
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
  ULONG v16; // ebx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // edx
  NTSTATUS appended; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-3A8h]
  NTSTATUS v31; // [rsp+50h] [rbp-388h] BYREF
  _QWORD *v32; // [rsp+58h] [rbp-380h] BYREF
  CLFS_LSN v33[3]; // [rsp+60h] [rbp-378h] BYREF
  LONGLONG v34; // [rsp+78h] [rbp-360h] BYREF
  __int64 v35; // [rsp+80h] [rbp-358h] BYREF
  CLFS_WRITE_ENTRY v36; // [rsp+88h] [rbp-350h] BYREF
  _BYTE v37[48]; // [rsp+A0h] [rbp-338h] BYREF
  _QWORD v38[12]; // [rsp+D0h] [rbp-308h] BYREF
  _QWORD v39[76]; // [rsp+130h] [rbp-2A8h] BYREF

  v33[1].ullOffset = a1;
  v33[2].ullOffset = (ULONGLONG)a3;
  memset(v37, 0, 0x28uLL);
  memset(v39, 0, 0x258uLL);
  v31 = 0;
  memset(v38, 0, sizeof(v38));
  v33[0].ullOffset = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    v32 = v39;
    memset(v39, 0, 0x1F0uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v32) )
      *((_WORD *)v32 + 1) = 600;
    NtfsSetIrpContextVcb((__int64)v39, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v37, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v39, v7);
    LODWORD(v39[1]) |= 0x10001u;
    v8 = HIDWORD(v39[53]) | 0x100000;
    HIDWORD(v39[53]) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      HIDWORD(v39[53]) = v8 | 0x40;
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
      v31 = -1072103406;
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
          v31 = TxfActOnAllStreamsForTransaction((unsigned int)v39, 3, v33);
          NtfsPurgeFileRecordCache((__int64)v39);
          if ( v31 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v39[12] + 232LL), NtfsLargeMax);
        }
        if ( v31 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v31 = TxfDoStdInfoLoggingForExpiredHandles(v39, a1);
          if ( v31 >= 0 )
          {
            v31 = TxfUsnProcessingForFilesOnModifiedListAtEOT((unsigned int)v39);
            if ( v31 >= 0 )
              v31 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3218443LL);
          v31 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v39, a1, 1, 0, 0);
    }
    else
    {
      if ( v31 < 0 )
        goto LABEL_43;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v15 = 2;
      else
        v15 = 1;
      v16 = v15 | 4;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
        v16 = v15;
      memset((char *)v38 + 2, 0, 0x56uLL);
      if ( a2 )
        LOWORD(v38[0]) = 16;
      else
        LOWORD(v38[0]) = 4;
      v38[11] = *(_QWORD *)(a1 + 384);
      v36.Buffer = v38;
      v36.ByteLength = 96;
      TxfTransWriteLogArray(a1, &v36, 1u, v16, (__int64)v39, 0, 0, 0, &v31);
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
        LODWORD(v39[1]) &= ~0x10000u;
        NtfsExtendedCompleteRequestInternal((__int64)v39, 0LL, 0, 1u, 1);
        return (unsigned int)v31;
      }
      v18 = NtfsIoCallSelf((__int64)v39, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), v17, 0);
      v20 = (unsigned int)v18;
      if ( v18 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v39[1] & 0x10000000000000LL) == 0 )
      {
        LODWORD(rgcbReservation) = v18;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v34 = -96LL;
        NtfsPurgeFileRecordCache((__int64)v39);
        HIDWORD(v39[0]) |= 0x200u;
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
        HIDWORD(v39[0]) &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v39, *(_QWORD *)(a1 + 208), appended, 0x311CB7u);
      }
      v21 = TxfWriteUsnRecordsAtCommit(v39, a1, v19, v20);
      v22 = v21;
      if ( v21 < 0 )
      {
        if ( v21 == -1073741801
          || (v25 = (unsigned int)(v21 + 1073741697), (unsigned int)v25 <= 0x22)
          && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v22 == -1072037845
               || v22 == -1073741202
               || v22 == -1073741435
               || v22 == -1073741496
               || (v27 = (unsigned int)(v22 + 1073741667), (unsigned int)v27 <= 0x23)
               && (v28 = 0x800000041LL, _bittest64(&v28, v27))
               || (unsigned int)(v22 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v22 + 1073741811))
               || v22 == -2147483626
               || v22 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v31 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v39, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_43;
  }
  ExReleaseResourceLite(v6);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3218169LL);
  return 3222863875LL;
}
