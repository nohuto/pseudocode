/*
 * XREFs of NtfsReserveCcbNamesInLcb @ 0x1C00EA76C
 * Callers:
 *     NtfsMoveLcb @ 0x1C00B3B24 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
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
  int v15; // eax
  __int64 v16; // r8

  v5 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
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
          {
            v16 = 2244809LL;
            goto LABEL_28;
          }
LABEL_29:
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
          {
            v16 = 2244815LL;
LABEL_28:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v16);
          }
          goto LABEL_29;
        }
        v12 = v11 + a4;
      }
      if ( *(unsigned __int16 *)(v5 + 18) < v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x7346744Eu);
        v14 = PoolWithTag;
        if ( !PoolWithTag )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 72) + 48LL) + 104LL) + 8LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2244829LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2244829LL);
        }
        memmove(PoolWithTag, *(const void **)(v5 + 24), *(unsigned __int16 *)(v5 + 16));
        if ( (*(_DWORD *)(v5 + 4) & 0x4000) != 0 )
          ExFreePoolWithTag(*(PVOID *)(v5 + 24), 0);
        v15 = *(_DWORD *)(v5 + 4);
        *(_QWORD *)(v5 + 24) = v14;
        *(_WORD *)(v5 + 18) = v12;
        if ( (v15 & 0x4000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x4000u);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
}
