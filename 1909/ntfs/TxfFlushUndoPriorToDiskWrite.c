/*
 * XREFs of TxfFlushUndoPriorToDiskWrite @ 0x1C0239E84
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 * Callees:
 *     TxfTryEnterFlushSyncRegion @ 0x1C0002270 (TxfTryEnterFlushSyncRegion.c)
 *     TxfLeaveFlushSyncRegion @ 0x1C00022D8 (TxfLeaveFlushSyncRegion.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0055340 (NtfsAcquireScbPagingResourceShared.c)
 *     LfsFlushToLsn @ 0x1C00FBA80 (LfsFlushToLsn.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     TxfFlushToLsn @ 0x1C014C704 (TxfFlushToLsn.c)
 */

void __fastcall TxfFlushUndoPriorToDiskWrite(_DWORD *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rsi
  BOOLEAN v8; // r12
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 *v13; // r14
  unsigned __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rdx
  ULONG i; // eax
  const CLFS_LSN *v18; // rax
  const CLFS_LSN *v19; // r15
  __int64 ullOffset; // rbx
  ULONGLONG v21; // rax
  __int64 j; // rdx
  __int64 v23; // rax
  __int64 k; // rdx
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  int v27; // [rsp+44h] [rbp-F4h]
  __int64 v28; // [rsp+48h] [rbp-F0h]
  int v29; // [rsp+48h] [rbp-F0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-E8h] BYREF
  ULONG NextFlag; // [rsp+60h] [rbp-D8h]
  ULONG DeleteCount[3]; // [rsp+64h] [rbp-D4h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-B8h]
  __int64 v36; // [rsp+88h] [rbp-B0h]
  __int64 v37; // [rsp+90h] [rbp-A8h]
  int v38; // [rsp+98h] [rbp-A0h]
  PVOID RestartKey[2]; // [rsp+A0h] [rbp-98h] BYREF
  PVOID v40; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD MatchData[7]; // [rsp+B8h] [rbp-80h] BYREF

  RestartKey[1] = a1;
  v7 = *(_QWORD *)(a2 + 24);
  v28 = v7;
  memset(MatchData, 0, 0x34uLL);
  FileOffset.QuadPart = 0LL;
  DeleteCount[0] = 0;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v27 = -1;
  RestartKey[0] = 0LL;
  NextFlag = 0;
  Bcb = 0LL;
  v8 = 0;
  v35 = 0LL;
  v9 = TxfCurrentWritableVersion(*(_QWORD *)(v7 + 512), 0, 1);
  v11 = v9;
  v37 = v9;
  if ( v9 && (*(_DWORD *)(v9 + 8) & 1) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v28 + 168) + 312LL);
    v36 = v12;
    v13 = (__int64 *)(v12 + 280);
    v35 = v12 + 280;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL), *(_QWORD *)(v12 + 360));
    if ( *(_BYTE *)(v28 + 444) )
    {
      v14 = a3;
      v15 = *(_DWORD *)(v28 + 436);
      v16 = -v15;
      a3 &= v16;
      a4 = (v16 & (v14 + v15 - 1 + a4)) - a3;
    }
    MatchData[0] = a3 >> 12;
    LODWORD(MatchData[3]) = (a4 + 4095) >> 12;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 256));
    for ( i = NextFlag; ; i = 1 )
    {
      v18 = (const CLFS_LSN *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v11 + 152),
                                TxfMatchPageRange,
                                MatchData,
                                i,
                                RestartKey,
                                DeleteCount,
                                MatchData);
      v19 = v18;
      if ( !v18 )
        break;
      if ( !ClfsLsnInvalid(v18 + 2) )
      {
        ullOffset = v19[2].ullOffset;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        v21 = v19[1].ullOffset >> 4;
        v29 = v21;
        if ( (_DWORD)v21 != v27 )
        {
          FileOffset.QuadPart = (unsigned int)((_DWORD)v21 << 16);
          if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*v13 + 16)) )
          {
            v8 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v13);
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              DeleteCount[1] = j;
              if ( (unsigned int)j >= 2 )
                break;
              v23 = *(_QWORD *)&a1[2 * j + 10];
              if ( !v23 || v23 == *(_QWORD *)(*v13 + 168) )
              {
                *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)(*v13 + 168);
                break;
              }
            }
          }
          CcPinRead(*(PFILE_OBJECT *)(*v13 + 264), &FileOffset, 0x10000u, 5u, &Bcb, &v40);
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v13 + 272) + 16LL), &FileOffset, 0x10000u, &IoStatus);
          CcUnpinData(Bcb);
          Bcb = 0LL;
          if ( v8 )
          {
            if ( a1 )
            {
              for ( k = 0LL; ; k = (unsigned int)(k + 1) )
              {
                DeleteCount[2] = k;
                if ( (unsigned int)k >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * k + 10] == *(_QWORD *)(*v13 + 168) )
                  *(_QWORD *)&a1[2 * k + 10] = 0LL;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*v13 + 16));
            v8 = 0;
          }
          if ( IoStatus.Status < 0 )
          {
            a1[5] = IoStatus.Status;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3411334LL);
            v25 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
            ExRaiseStatus(v25);
          }
          v27 = v29;
          v38 = v29;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 64LL) + 4LL) & 0x1000) == 0
          && TxfTryEnterFlushSyncRegion(v12) )
        {
          TxfFlushToLsn(v12, ullOffset);
          TxfLeaveFlushSyncRegion(v12);
        }
        if ( IoStatus.Status < 0 )
        {
          a1[5] = IoStatus.Status;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3411364LL);
          v26 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
          ExRaiseStatus(v26);
        }
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        BYTE6(v19[3].ullOffset) |= 0x20u;
        v19[2] = CLFS_LSN_INVALID_EXT;
      }
      LODWORD(MatchData[3]) += LODWORD(MatchData[0]) - v19->offset.idxRecord;
      MatchData[0] = v19->ullOffset;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
  }
  if ( v11 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v10, 0);
}
