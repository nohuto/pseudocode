/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C0028230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01306C0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C01308A0 (NtfsReleaseFcbTable.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v6; // rcx
  char v7; // bl
  char v8; // bl
  __int64 v9; // rsi
  _QWORD *v10; // r8
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // [rsp+40h] [rbp-58h]
  char v28; // [rsp+B0h] [rbp+18h] BYREF
  char v29; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v28 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v7 = 1;
  v29 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_39;
  if ( v3 )
    *v3 = 1;
  do
  {
    v8 = v7 & 0xF7;
    v29 = v8;
    v9 = 0LL;
    v27 = 0LL;
    NtfsAcquireFcbTableShared(v6, a2);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v10 = *(_QWORD **)(a2 + 2056);
    v11 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 != v10 )
      goto LABEL_10;
    v12 = *(_QWORD **)(a2 + 2072);
    if ( (_QWORD *)*v12 != v12 && dword_1C0096734 >= (unsigned int)dword_1C0096738 )
    {
      if ( v11 == v10 )
      {
        v29 = v8 | 8;
        v11 = (_QWORD *)*v12;
      }
LABEL_10:
      v27 = *(v11 - 1);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 28));
      v8 = v29 | 4;
      v29 |= 4u;
      v9 = v27;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    NtfsReleaseFcbTable(v13, a2);
    if ( !v9 )
      break;
    v14 = (_QWORD *)(v9 + 112);
    v15 = v9;
    v16 = a1;
    if ( *(_QWORD *)(v9 + 112) )
      goto LABEL_13;
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    if ( *v14 )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
      v15 = v9;
      v16 = a1;
LABEL_13:
      NtfsAcquirePagingResourceExclusive(v16, v15, 1u);
      v8 |= 2u;
      v29 = v8;
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x20101) == 0
      && ((v8 & 8) != 0 || !*(_DWORD *)(v9 + 20))
      && (v18 = *(_QWORD *)(v9 + 288)) != 0
      && *(_QWORD *)(v18 + 16)
      && *(_DWORD *)(v18 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v22 = *(_QWORD *)(v9 + 288);
      if ( v22 && *(_QWORD *)(v22 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v23 = *(_QWORD *)(v9 + 288) + 16LL;
        v24 = *(_QWORD *)v23;
        v25 = *(_QWORD **)(*(_QWORD *)(v9 + 288) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 || *v25 != v23 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        *(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
      }
    }
    NtfsAcquireFcbTableShared(v17, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    NtfsReleaseFcbTable(v19, a2);
    v7 = v29 & 0xFB;
    v29 &= ~4u;
    NtfsTeardownStructures(a1, v27, (__int64)&v28);
    if ( !v28 )
    {
      if ( *v14 )
      {
        v20 = v27;
        if ( *(_WORD *)v27 != 1794 )
          v20 = *(_QWORD *)(v27 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
        v7 &= ~2u;
        v29 = v7;
      }
      NtfsReleaseFcbEx(a1, v27, 0);
    }
  }
  while ( v27 );
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
  v21 = *(_QWORD *)(a2 + 2056);
  *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
  *(_QWORD *)(a2 + 2048) = v21;
  if ( dword_1C0096734 >= (unsigned int)dword_1C0096738 )
  {
    v26 = *(_QWORD *)(a2 + 2072);
    *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
    *(_QWORD *)(a2 + 2064) = v26;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
LABEL_39:
  NtfsPurgeFileRecordCache(a1);
  NtfsReleaseVcb(a1, a2);
}
