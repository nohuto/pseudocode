/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C012C838 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtOfsPostNewLength @ 0x1C00CC86C (NtOfsPostNewLength.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00E30D0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00EA5FC (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     TxfReadTxfDataAttribute @ 0x1C014DB90 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned int *a5)
{
  int v6; // ebx
  __int64 v7; // r15
  _WORD *v8; // r13
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  __int64 v17; // rbx
  _DWORD *v18; // r8
  int v20; // [rsp+88h] [rbp-108h]
  char v21; // [rsp+D8h] [rbp-B8h] BYREF
  char v22; // [rsp+D9h] [rbp-B7h]
  char v23; // [rsp+DAh] [rbp-B6h]
  int v24; // [rsp+DCh] [rbp-B4h]
  unsigned __int16 v25; // [rsp+E0h] [rbp-B0h]
  __int64 v26; // [rsp+E8h] [rbp-A8h]
  unsigned int *v28; // [rsp+F8h] [rbp-98h]
  __int64 v29; // [rsp+100h] [rbp-90h]
  __int64 v30; // [rsp+108h] [rbp-88h]
  _BYTE v31[16]; // [rsp+118h] [rbp-78h] BYREF
  unsigned int v32; // [rsp+14Ch] [rbp-44h]

  v6 = 0;
  v24 = 0;
  v7 = *(_QWORD *)(a1 + 64);
  v29 = v7;
  v22 = 1;
  v23 = 0;
  v25 = 0;
  v21 = 1;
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
    v28 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    v9 = 0LL;
    v26 = 0LL;
    if ( v6 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v6 == -1073741697 )
    {
      v15 = v25++;
      if ( v15 >= 3u )
        goto LABEL_29;
      NtfsAcquireCheckpointSynchronization(a1, v7, 18);
      if ( (*(_DWORD *)(v7 + 4) & 0x180001) == 0x80001 )
      {
        v16 = *(_QWORD *)(v7 + 40);
        if ( v16 )
          NtfsTrimUsnJournal(a1, v16, 0, 0LL);
      }
    }
    v24 = 0;
    NtfsAcquireSharedVcb(a1, v7, 0);
    v23 = 1;
    if ( (*(_DWORD *)(v7 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3226621LL);
      v6 = -1073741202;
      v24 = -1073741202;
      v22 = 0;
LABEL_34:
      v9 = v26;
      goto LABEL_39;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v6 = NtfsTryOpenFcb(a1, v7, *(_QWORD *)(a3 + 16));
    v24 = v6;
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v21 = 0;
    v9 = v26;
    if ( v6 < 0 || (*(_DWORD *)(v26 + 4) & 0x40000) == 0 )
      goto LABEL_37;
    NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v26, *(_DWORD *)(a3 + 48));
    if ( (*(_DWORD *)(v7 + 4) & 0x80000) == 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      goto LABEL_39;
    }
    if ( (unsigned __int8)TxfReadTxfDataAttribute(a1, v9, v31) )
    {
      if ( *(_WORD *)(v9 + 172) )
      {
        if ( *(_QWORD *)(v9 + 296) == *(_QWORD *)a3
          && !ClfsLsnGreater((const CLFS_LSN *)(v9 + 224), a2 + 48)
          && (!ClfsLsnEqual((const CLFS_LSN *)(v9 + 224), a2 + 48) || v32 < *a5) )
        {
          v10 = *(_QWORD *)(v7 + 40);
          v30 = v10;
          NtfsAcquireExclusiveScbEx(a1, v10, 0);
          v11 = (__int64)v28;
          v28[10] |= 0x400000u;
          NtfsWriteFcbUsnRecordToJournal(a1, v9, v11, v10, 0LL, 0LL);
          if ( a2 == (const CLFS_LSN *)-384LL || (v14 = 1, (*(_DWORD *)(v9 + 4) & 0x100000) != 0) )
            v14 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v12,
            v13,
            v20,
            0,
            v14,
            (__int64)&a2[48],
            0LL,
            0LL,
            0LL,
            (__int64)a5,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          *(_QWORD *)(v9 + 264) = *((_QWORD *)v28 + 3);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
          if ( a4 == *v28 + 8LL )
            NtOfsPostNewLength(a1, v10);
          v8 = v28;
          goto LABEL_39;
        }
LABEL_37:
        v6 = 0;
        v24 = 0;
        goto LABEL_39;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 3226686LL);
      v6 = -1073741738;
      v24 = -1073741738;
      goto LABEL_34;
    }
LABEL_29:
    v22 = 0;
LABEL_39:
    if ( v9 )
    {
      ExAcquirePushLockSharedEx(v7 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleasePushLockEx(v7 + 640, 0LL);
      v17 = v26;
      if ( (*(_DWORD *)(v26 + 4) & 0x100) == 0 )
        NtfsTeardownStructures(a1, v26, 0LL, 0, &v21);
      if ( !v21 )
      {
        NtfsReleaseFcbWithPaging(a1, v17);
        v21 = 1;
      }
      v6 = v24;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v23 )
    {
      ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
      v23 = 0;
    }
    a4 += -8 - *v8;
    a3 += 8LL + *(unsigned int *)v8;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0, v18);
    v26 = 0LL;
    if ( !v22 )
      goto LABEL_48;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3226530LL);
  return 3222863920LL;
}
