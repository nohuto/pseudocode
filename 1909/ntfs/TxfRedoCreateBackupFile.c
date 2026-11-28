/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C0245244
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDeleteFcb @ 0x1C00CA530 (NtfsDeleteFcb.c)
 *     TxfReadTxfDataAttribute @ 0x1C010D0D0 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfFcb @ 0x1C01187C4 (TxfDereferenceTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(const void *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 *v6; // r14
  __int64 v7; // r15
  __int64 *v8; // r12
  __int64 v9; // rax
  bool TxfDataAttribute; // bl
  _QWORD *v11; // rdi
  __int64 *v12; // r9
  __int64 v13; // r8
  __int64 v14; // r13
  int v15; // eax
  int v16; // ebx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v22; // r15
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rax
  _QWORD *v27; // rcx
  PERESOURCE *v28; // rcx
  int v29; // [rsp+20h] [rbp-128h]
  char v30; // [rsp+30h] [rbp-118h]
  char v31; // [rsp+70h] [rbp-D8h]
  __int64 v33; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+88h] [rbp-C0h] BYREF
  _QWORD *v35; // [rsp+90h] [rbp-B8h]
  __int64 v36; // [rsp+98h] [rbp-B0h] BYREF
  __int64 *v37; // [rsp+A0h] [rbp-A8h]
  const void *v38; // [rsp+A8h] [rbp-A0h]
  __int64 *v39; // [rsp+B0h] [rbp-98h]
  _QWORD v40[7]; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-50h]

  v37 = a4;
  v38 = a1;
  v6 = *(__int64 **)(a2 + 208);
  v39 = v6;
  v7 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v31 = 0;
  v41 = 0LL;
  v42 = 0LL;
  memset(v40, 0, sizeof(v40));
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v6[3] + 472));
  v8 = (__int64 *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v6[86] < v9 )
    v6[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v6[3] + 472));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v6[10] + 168), v6[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute((__int64)a1, *(_QWORD *)(v6[10] + 168), (__int64)v40);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6[10] + 168), 0);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18039, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3229304LL);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v35 = v11;
  memset(v11, 0, 0x28uLL);
  v42 = 0LL;
  v41 = *v8;
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, &v41, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v36, &v33) >= 0 )
  {
    v14 = a2;
  }
  else
  {
    if ( v40[2] >= *v8 )
      goto LABEL_48;
    v12 = (__int64 *)(a3 + 88);
    v30 = *(_BYTE *)(a3 + 74) & 8;
    v13 = a3;
    v14 = a2;
    v15 = TxfOpenFileCheckId((__int64)a1, a2, v13, v12, 0LL, 2, v30, 0LL, &v36, &v33);
    v16 = v15;
    if ( v15 == -1072103368 )
      goto LABEL_48;
    if ( v15 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18131, "Status", v15);
      if ( v16 == -1073741801
        || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
        && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v16 == -1072037845
             || v16 == -1073741202
             || v16 == -1073741435
             || v16 == -1073741496
             || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
             && (v20 = 0x800000041LL, _bittest64(&v20, v19))
             || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
             || v16 == -2147483626
             || v16 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3229396LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3229397LL);
      ExRaiseStatus(-1073741566);
    }
    v22 = *(_QWORD *)(*(_QWORD *)(v33 + 24) + 168LL);
    NtfsAcquireExclusiveVcb((__int64)a1, v6[2], 0);
    v31 = 1;
    if ( (*(_DWORD *)(v6[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3229415LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3229415LL);
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v22, 0LL, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v6[10], 0);
    v33 = 0LL;
    TxfCreateBackupFileInternal(a1, (__int64)v6, v8, v22, &v33, &v34);
    if ( !v37 || (v25 = 1, (*(_DWORD *)(v22 + 4) & 0x100000) != 0) )
      v25 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, v22, v23, v24, v29, 0, v25, v37, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v7 = v34;
  }
  v11[3] = *v8;
  if ( v7 )
  {
    v26 = *(_QWORD *)(v7 + 320);
    if ( v26 )
    {
      v11[4] = v26;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6152LL));
      ++*(_WORD *)(v11[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v11[4] + 40LL) + 16LL) + 6152LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL), 1u);
  v27 = *(_QWORD **)(v14 + 184);
  if ( *v27 != v14 + 176 )
    __fastfail(3u);
  *v11 = v14 + 176;
  v11[1] = v27;
  *v27 = v11;
  *(_QWORD *)(v14 + 184) = v11;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
  v11 = 0LL;
  v35 = 0LL;
LABEL_48:
  if ( v31 )
    ExReleaseResourceLite((PERESOURCE)(v6[2] + 2160));
  if ( v11 )
  {
    v28 = (PERESOURCE *)v11[4];
    if ( v28 )
      TxfDereferenceTxfFcb(v28, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v11);
  }
}
