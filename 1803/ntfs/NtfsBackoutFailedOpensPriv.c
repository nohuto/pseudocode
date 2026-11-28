/*
 * XREFs of NtfsBackoutFailedOpensPriv @ 0x1C0138B70
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsDecrementCleanupCounts @ 0x1C0013B80 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsDeleteCcb @ 0x1C0138CEC (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C0138DEC (TxfCheckForFloaterDelete.c)
 *     NtfsRemoveShareAccess @ 0x1C0138F14 (NtfsRemoveShareAccess.c)
 */

__int64 __fastcall NtfsBackoutFailedOpensPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rdx
  int v11; // eax
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax

  v9 = *(_QWORD *)(*a5 + 72LL);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  if ( *(_QWORD *)(*a5 + 72LL) )
  {
    v13 = *a5 + 56LL;
    v14 = *(_QWORD *)v13;
    if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 || (v15 = *(_QWORD **)(*a5 + 64LL), *v15 != v13) )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    *(_QWORD *)(*a5 + 72LL) = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  if ( (*(_DWORD *)(*a5 + 4LL) & 8) != 0 )
  {
    v10 = 1LL;
  }
  else
  {
    v10 = 2LL;
    if ( *(_BYTE *)(*a5 + 88LL) != 4 )
      v10 = 0LL;
  }
  NtfsRemoveShareAccess(a2, v10, a4, v9);
  TxfCheckForFloaterDelete(*(_QWORD *)(a2 + 40), a4, *a5);
  if ( *(int *)(*a5 + 4LL) >= 0 || (v11 = 1, (*(_DWORD *)(*a5 + 8LL) & 2) != 0) )
    v11 = 0;
  NtfsDecrementCleanupCounts(a1, a4, v9, *(_DWORD *)(a2 + 80) & 8, v11);
  if ( *(_QWORD *)(*a5 + 80LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 128LL), 1u);
    v16 = *(_QWORD *)(*a5 + 80LL);
    if ( *(_DWORD *)(v16 + 36) )
    {
      --*(_DWORD *)(*(_QWORD *)(v16 + 8) + 12LL);
    }
    else
    {
      if ( v9 )
        --*(_DWORD *)(v9 + 32);
      --*(_WORD *)(*(_QWORD *)(a3 + 304) + 136LL);
      --*(_DWORD *)(*(_QWORD *)(a4 + 512) + 36LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 128LL));
    *(_DWORD *)(*(_QWORD *)(*a5 + 80LL) + 4LL) |= 8u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
  }
  NtfsDecrementCloseCounts(a1, a4, v9, (*(_DWORD *)(a3 + 4) & 4) != 0, *(_WORD *)(a2 + 75) == 0, 1, 0LL);
  result = NtfsDeleteCcb(a3, a5);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  return result;
}
