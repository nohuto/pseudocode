/*
 * XREFs of NtfsReserveCcbNamesInLcb @ 0x1C00AA8C8
 * Callers:
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsMoveLcb @ 0x1C00AAFD4 (NtfsMoveLcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 */

void __fastcall NtfsReserveCcbNamesInLcb(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  __int64 v5; // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // rbp

  v5 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 8LL));
  while ( 1 )
  {
    if ( v5 )
    {
      v9 = *(_QWORD *)(v5 + 56);
      if ( v9 == a2 + 120 )
        break;
      v5 = v9 - 56;
    }
    else
    {
      v5 = 0LL;
      v10 = *(_QWORD *)(a2 + 120);
      if ( v10 != a2 + 120 )
        v5 = v10 - 56;
    }
    if ( !v5 )
      break;
    if ( (*(_DWORD *)(v5 + 4) & 0x80008) == 0 )
    {
      if ( a3 )
      {
        if ( (unsigned int)(*a3 + a4) < *a3 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2244374LL);
          ExRaiseStatus(-1073741437);
        }
        v12 = *a3 + a4;
      }
      else
      {
        v11 = *(unsigned __int16 *)(v5 + 32);
        if ( v11 + a4 < v11 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2244380LL);
          ExRaiseStatus(-1073741437);
        }
        v12 = v11 + a4;
      }
      if ( *(unsigned __int16 *)(v5 + 18) < v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x7346744Eu);
        v14 = PoolWithTag;
        if ( !PoolWithTag )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 72) + 48LL) + 96LL) + 8LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2244394LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2244394LL);
        }
        memmove(PoolWithTag, *(const void **)(v5 + 24), *(unsigned __int16 *)(v5 + 16));
        if ( (*(_DWORD *)(v5 + 4) & 0x4000) != 0 )
          ExFreePoolWithTag(*(PVOID *)(v5 + 24), 0);
        *(_QWORD *)(v5 + 24) = v14;
        *(_WORD *)(v5 + 18) = v12;
        _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x4000u);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 8LL));
}
