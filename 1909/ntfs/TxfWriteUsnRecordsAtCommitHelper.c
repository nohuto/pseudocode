/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0112F5C (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsTrimUsnJournal @ 0x1C00B7C5C (NtfsTrimUsnJournal.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00C203C (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00C5028 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtOfsPostNewLength @ 0x1C00FE078 (NtOfsPostNewLength.c)
 *     TxfReadTxfDataAttribute @ 0x1C010D0D0 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  int v6; // ebx
  __int64 v7; // r15
  _WORD *v8; // r13
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r13
  __int64 v12; // rax
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // rdx
  __int64 v19; // rbx
  int v21; // [rsp+88h] [rbp-108h]
  char v22; // [rsp+D8h] [rbp-B8h] BYREF
  char v23; // [rsp+D9h] [rbp-B7h]
  char v24; // [rsp+DAh] [rbp-B6h]
  int v25; // [rsp+DCh] [rbp-B4h]
  unsigned __int16 v26; // [rsp+E0h] [rbp-B0h]
  __int64 v27; // [rsp+E8h] [rbp-A8h]
  unsigned int *v29; // [rsp+F8h] [rbp-98h]
  __int64 v30; // [rsp+100h] [rbp-90h]
  __int64 v31; // [rsp+108h] [rbp-88h]
  _QWORD v32[15]; // [rsp+118h] [rbp-78h] BYREF

  v6 = 0;
  v25 = 0;
  v7 = *(_QWORD *)(a1 + 96);
  v30 = v7;
  v23 = 1;
  v24 = 0;
  v26 = 0;
  memset(v32, 0, 0x38uLL);
  v22 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_48:
      if ( v6 == -1073741128 || v6 == -1073741697 || v6 == -1073741738 )
        return 0;
      return (unsigned int)v6;
    }
    v8 = (_WORD *)(a3 + 8);
    v29 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    v9 = 0LL;
    v27 = 0LL;
    if ( v6 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v6 == -1073741697 )
    {
      v17 = v26++;
      if ( v17 >= 3u )
        goto LABEL_29;
      NtfsAcquireCheckpointSynchronization(a1, v7, 18);
      if ( (*(_DWORD *)(v7 + 4) & 0x180001) == 0x80001 )
      {
        v18 = *(_QWORD *)(v7 + 40);
        if ( v18 )
          NtfsTrimUsnJournal(a1, v18, 0, 0LL);
      }
    }
    v25 = 0;
    NtfsAcquireSharedVcb(a1, v7, 0LL);
    v24 = 1;
    if ( (*(_DWORD *)(v7 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3226621LL);
      v6 = -1073741202;
      v25 = -1073741202;
      v23 = 0;
LABEL_34:
      v9 = v27;
      goto LABEL_39;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v6 = NtfsTryOpenFcb(a1, v7, *(_QWORD *)(a3 + 16));
    v25 = v6;
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v22 = 0;
    v9 = v27;
    if ( v6 < 0 || (*(_DWORD *)(v27 + 4) & 0x40000) == 0 )
      goto LABEL_37;
    NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v27, *(_DWORD *)(a3 + 48));
    if ( (*(_DWORD *)(v7 + 4) & 0x80000) == 0 )
    {
      NtfsCheckpointCurrentTransaction(a1, v10);
      goto LABEL_39;
    }
    if ( (unsigned __int8)TxfReadTxfDataAttribute(a1, v9, v32) )
    {
      if ( *(_WORD *)(v9 + 188) )
      {
        if ( *(_QWORD *)(v9 + 304) == *(_QWORD *)a3
          && !ClfsLsnGreater((const CLFS_LSN *)(v9 + 232), a2 + 48)
          && (!ClfsLsnEqual((const CLFS_LSN *)(v9 + 232), a2 + 48) || HIDWORD(v32[6]) < *a5) )
        {
          v11 = *(_QWORD *)(v7 + 40);
          v31 = v11;
          NtfsAcquireExclusiveScbEx(a1, v11, 0);
          v12 = (__int64)v29;
          v29[10] |= 0x400000u;
          NtfsWriteFcbUsnRecordToJournal(a1, v9, v12, v11, 0LL, 0LL);
          if ( a2 == (const CLFS_LSN *)-384LL || (v15 = 1, (*(_DWORD *)(v9 + 4) & 0x100000) != 0) )
            v15 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v13,
            v14,
            v21,
            0,
            v15,
            (__int64)&a2[48],
            0LL,
            0LL,
            0LL,
            (__int64)a5,
            0LL);
          NtfsCheckpointCurrentTransaction(a1, v16);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          *(_QWORD *)(v9 + 280) = *((_QWORD *)v29 + 3);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
          if ( a4 == *v29 + 8LL )
            NtOfsPostNewLength(a1, v11);
          v8 = v29;
          goto LABEL_39;
        }
LABEL_37:
        v6 = 0;
        v25 = 0;
        goto LABEL_39;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 3226686LL);
      v6 = -1073741738;
      v25 = -1073741738;
      goto LABEL_34;
    }
LABEL_29:
    v23 = 0;
LABEL_39:
    if ( v9 )
    {
      ExAcquirePushLockSharedEx(v7 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleasePushLockEx(v7 + 648, 0LL);
      v19 = v27;
      if ( (*(_DWORD *)(v27 + 4) & 0x100) == 0 )
        NtfsTeardownStructures(a1, v27, 0LL, 0, &v22);
      if ( !v22 )
      {
        NtfsReleaseFcbWithPaging(a1, v19);
        v22 = 1;
      }
      v6 = v25;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v24 )
    {
      ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
      v24 = 0;
    }
    a4 += -8 - *v8;
    a3 += 8LL + *(unsigned int *)v8;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0);
    v27 = 0LL;
    if ( !v23 )
      goto LABEL_48;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3226530LL);
  return 3222863920LL;
}
