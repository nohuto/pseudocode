/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C00122E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01498E0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C0149AC0 (NtfsReleaseFcbTable.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // bl
  char v10; // bl
  __int64 v11; // rsi
  _QWORD *v12; // r8
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // [rsp+40h] [rbp-58h]
  char v31; // [rsp+B0h] [rbp+18h] BYREF
  char v32; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v31 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v9 = 1;
  v32 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_39;
  if ( v3 )
    *v3 = 1;
  do
  {
    v10 = v9 & 0xF7;
    v32 = v10;
    v11 = 0LL;
    v30 = 0LL;
    NtfsAcquireFcbTableShared(v7, a2);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v12 = *(_QWORD **)(a2 + 2056);
    v13 = (_QWORD *)*v12;
    if ( (_QWORD *)*v12 != v12 )
      goto LABEL_10;
    v14 = *(_QWORD **)(a2 + 2072);
    if ( (_QWORD *)*v14 != v14 && dword_1C0095734 >= (unsigned int)dword_1C0095738 )
    {
      if ( v13 == v12 )
      {
        v32 = v10 | 8;
        v13 = (_QWORD *)*v14;
      }
LABEL_10:
      v30 = *(v13 - 1);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 28));
      v10 = v32 | 4;
      v32 |= 4u;
      v11 = v30;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    NtfsReleaseFcbTable(v15, a2);
    if ( !v11 )
      break;
    v17 = (_QWORD *)(v11 + 112);
    v18 = v11;
    v19 = a1;
    if ( *(_QWORD *)(v11 + 112) )
      goto LABEL_13;
    NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
    if ( *v17 )
    {
      NtfsReleaseFcbEx(a1, v11, 0);
      v18 = v11;
      v19 = a1;
LABEL_13:
      LOBYTE(v16) = 1;
      NtfsAcquirePagingResourceExclusive(v19, v18, v16);
      v10 |= 2u;
      v32 = v10;
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x20101) == 0
      && ((v10 & 8) != 0 || !*(_DWORD *)(v11 + 20))
      && (v21 = *(_QWORD *)(v11 + 288)) != 0
      && *(_QWORD *)(v21 + 16)
      && *(_DWORD *)(v21 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v25 = *(_QWORD *)(v11 + 288);
      if ( v25 && *(_QWORD *)(v25 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v26 = *(_QWORD *)(v11 + 288) + 16LL;
        v27 = *(_QWORD *)v26;
        v28 = *(_QWORD **)(*(_QWORD *)(v11 + 288) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 || *v28 != v26 )
          __fastfail(3u);
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
        *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
      }
    }
    NtfsAcquireFcbTableShared(v20, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    NtfsReleaseFcbTable(v22, a2);
    v9 = v32 & 0xFB;
    v32 &= ~4u;
    NtfsTeardownStructures(a1, v30, (__int64)&v31);
    if ( !v31 )
    {
      if ( *v17 )
      {
        v23 = v30;
        if ( *(_WORD *)v30 != 1794 )
          v23 = *(_QWORD *)(v30 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
        v9 &= ~2u;
        v32 = v9;
      }
      NtfsReleaseFcbEx(a1, v30, 0);
    }
  }
  while ( v30 );
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
  v24 = *(_QWORD *)(a2 + 2056);
  *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
  *(_QWORD *)(a2 + 2048) = v24;
  if ( dword_1C0095734 >= (unsigned int)dword_1C0095738 )
  {
    v29 = *(_QWORD *)(a2 + 2072);
    *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
    *(_QWORD *)(a2 + 2064) = v29;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
LABEL_39:
  NtfsPurgeFileRecordCache(a1, v6, v8);
  NtfsReleaseVcb(a1, a2);
}
