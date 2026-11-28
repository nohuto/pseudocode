/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C0022D10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00DCF08 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v6; // rcx
  char v7; // bl
  char v8; // bl
  char v9; // r12
  __int64 v10; // rsi
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  char v13; // r14
  __int64 v14; // rcx
  _QWORD *v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // [rsp+40h] [rbp-58h]
  char v30; // [rsp+B0h] [rbp+18h] BYREF
  char v31; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v30 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v7 = 1;
  v31 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_39;
  if ( v3 )
    *v3 = 1;
  do
  {
    v8 = v7 & 0xF7;
    v9 = v8;
    v31 = v8;
    v10 = 0LL;
    v29 = 0LL;
    NtfsAcquireFcbTableShared(v6, a2);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1976));
    v11 = *(_QWORD **)(a2 + 2040);
    v12 = (_QWORD *)*v11;
    if ( (_QWORD *)*v11 != v11
      || (v13 = v8, **(_QWORD **)(a2 + 2056) != *(_QWORD *)(a2 + 2056))
      && dword_1C00875F4 >= (unsigned int)dword_1C00875F8 )
    {
      if ( v12 == v11 )
      {
        v8 |= 8u;
        v31 = v9 | 8;
        v12 = **(_QWORD ***)(a2 + 2056);
      }
      v29 = *(v12 - 1);
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 28));
      v31 = v8 | 4;
      v13 = v8 | 4;
      v10 = v29;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1976));
    NtfsReleaseFcbTable(v14, a2);
    if ( !v10 )
      break;
    v15 = (_QWORD *)(v10 + 104);
    v16 = v10;
    v17 = a1;
    if ( !*(_QWORD *)(v10 + 104) )
    {
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
      v18 = 0LL;
      if ( !*v15 )
        goto LABEL_14;
      NtfsReleaseFcbEx(a1, v10, 0LL);
      v16 = v10;
      v17 = a1;
    }
    NtfsAcquirePagingResourceExclusive(v17, v16, 1u);
    v13 |= 2u;
    v31 = v13;
    NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
    v18 = 0LL;
LABEL_14:
    if ( (*(_DWORD *)(v10 + 4) & 0x20101) == 0
      && ((v19 = v13, (v13 & 8) != 0) || (v19 = v13, !*(_DWORD *)(v10 + 20)))
      && (v20 = *(_QWORD *)(v10 + 272), v13 = v19, v20)
      && *(_QWORD *)(v20 + 16)
      && *(_DWORD *)(v20 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v25 = *(_QWORD *)(v10 + 272);
      v19 = v13;
      if ( v25 && *(_QWORD *)(v25 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1976));
        v26 = *(_QWORD *)(v10 + 272) + 16LL;
        v27 = *(_QWORD *)v26;
        v28 = *(_QWORD **)(*(_QWORD *)(v10 + 272) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 || *v28 != v26 )
          __fastfail(3u);
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
        *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1976));
      }
    }
    NtfsAcquireFcbTableShared(v18, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    NtfsReleaseFcbTable(v21, a2);
    v7 = v19 & 0xFB;
    v31 = v7;
    NtfsTeardownStructures(a1, v29, 0, 0, (__int64)&v30);
    if ( !v30 )
    {
      if ( *v15 )
      {
        v22 = v29;
        if ( *(_WORD *)v29 != 1794 )
          v22 = *(_QWORD *)(v29 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 104));
        v7 &= ~2u;
        v31 = v7;
      }
      NtfsReleaseFcbEx(a1, v29, 0LL);
    }
  }
  while ( v29 );
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1976));
  v23 = *(_QWORD *)(a2 + 2040);
  *(_QWORD *)(a2 + 2040) = *(_QWORD *)(a2 + 2032);
  *(_QWORD *)(a2 + 2032) = v23;
  if ( dword_1C00875F4 >= (unsigned int)dword_1C00875F8 )
  {
    v24 = *(_QWORD *)(a2 + 2056);
    *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
    *(_QWORD *)(a2 + 2048) = v24;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1976));
LABEL_39:
  NtfsPurgeFileRecordCache(a1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
}
