/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C021083C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfReadTxfDataAttribute @ 0x1C014DB90 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01FE2AC (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(LARGE_MCB *a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  _QWORD *v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  _QWORD *v20; // r13
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  PERESOURCE *v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-128h]
  char v28; // [rsp+70h] [rbp-D8h]
  __int64 *v29; // [rsp+78h] [rbp-D0h]
  LARGE_MCB v30; // [rsp+80h] [rbp-C8h] BYREF
  __int64 *v31; // [rsp+A0h] [rbp-A8h]
  LARGE_MCB *v32; // [rsp+A8h] [rbp-A0h]
  __int64 *v33; // [rsp+B0h] [rbp-98h]
  _BYTE v34[16]; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-80h]
  _QWORD v36[2]; // [rsp+F0h] [rbp-58h] BYREF

  v31 = a4;
  v32 = a1;
  v7 = (__int64 *)a2[26];
  v33 = v7;
  v8 = 0LL;
  *(_QWORD *)&v30.BaseMcb.MaximumPairCount = 0LL;
  v30.GuardedMutex = 0LL;
  v28 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v29 = (__int64 *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v7[10] + 168), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute((__int64)a1, *(_QWORD *)(v7[10] + 168), (__int64)v34);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v7[10] + 168), 0);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18039, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3229304LL);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  *(_QWORD *)&v30.BaseMcb.PoolType = v11;
  memset(v11, 0, 0x28uLL);
  v36[1] = 0LL;
  v36[0] = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (__int64)a2,
              a3,
              (__int64)v36,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v30.BaseMcb.Mapping,
              &v30) >= 0 )
  {
    v20 = (_QWORD *)(a3 + 80);
  }
  else
  {
    if ( v35 >= *(_QWORD *)(a3 + 80) )
      goto LABEL_48;
    v12 = TxfOpenFileCheckId(
            (__int64)a1,
            (__int64)a2,
            a3,
            a3 + 88,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            &v30.BaseMcb.Mapping,
            &v30);
    v13 = v12;
    if ( v12 == -1072103368 )
      goto LABEL_48;
    if ( v12 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18131, "Status", v12);
      if ( v13 == -1073741801
        || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3229396LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3229397LL);
      ExRaiseStatus(-1073741566);
    }
    v19 = *(_QWORD *)(*(_QWORD *)&v30.GuardedMutex->Event.Header.Lock + 168LL);
    NtfsAcquireExclusiveVcb((__int64)a1, v7[2], 0);
    v28 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3229415LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3229415LL);
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v19, 0LL, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v7[10], 0);
    v30.GuardedMutex = 0LL;
    v20 = (_QWORD *)(a3 + 80);
    TxfCreateBackupFileInternal(a1, (__int64)v7, v29, v19, &v30, (__int64 *)&v30.BaseMcb);
    if ( !v31 || (v23 = 1, (*(_DWORD *)(v19 + 4) & 0x100000) != 0) )
      v23 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, v19, v21, v22, v27, 0, v23, v31, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = *(_QWORD *)&v30.BaseMcb.MaximumPairCount;
  }
  v11[3] = *v20;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 304);
    if ( v24 )
    {
      v11[4] = v24;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 5872LL));
      ++*(_WORD *)(v11[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v11[4] + 40LL) + 16LL) + 5872LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v25 = (_QWORD *)a2[23];
  if ( (_QWORD *)*v25 != a2 + 22 )
    __fastfail(3u);
  *v11 = a2 + 22;
  v11[1] = v25;
  *v25 = v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  *(_QWORD *)&v30.BaseMcb.PoolType = 0LL;
LABEL_48:
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(v7[2] + 2152));
  if ( v11 )
  {
    v26 = (PERESOURCE *)v11[4];
    if ( v26 )
      TxfDereferenceTxfFcb(v26, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v11);
  }
}
