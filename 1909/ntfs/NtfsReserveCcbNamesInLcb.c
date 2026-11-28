/*
 * XREFs of NtfsReserveCcbNamesInLcb @ 0x1C0107C8C
 * Callers:
 *     NtfsRenameLcb @ 0x1C0107B3C (NtfsRenameLcb.c)
 *     NtfsMoveLcb @ 0x1C010A2F0 (NtfsMoveLcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 */

void __fastcall NtfsReserveCcbNamesInLcb(__int64 a1, __int64 a2, unsigned int *a3, int a4)
{
  _QWORD *v5; // rbx
  _QWORD *v9; // r14
  _QWORD *v10; // rbx
  unsigned int v11; // eax
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // rsi
  int v15; // eax
  __int64 v16; // r8

  v5 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v9 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    v10 = (_QWORD *)(v5 ? v5[7] : *v9);
    if ( v10 == v9 )
      break;
    v5 = v10 - 7;
    if ( !v5 )
      break;
    if ( (*((_DWORD *)v5 + 1) & 0x80008) == 0 )
    {
      if ( a3 )
      {
        v12 = *a3 + a4;
        if ( v12 < *a3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v16 = 2244812LL;
            goto LABEL_25;
          }
LABEL_26:
          ExRaiseStatus(-1073741437);
        }
      }
      else
      {
        v11 = *((unsigned __int16 *)v5 + 16);
        v12 = v11 + a4;
        if ( v11 + a4 < v11 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v16 = 2244818LL;
LABEL_25:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v16);
          }
          goto LABEL_26;
        }
      }
      if ( *((unsigned __int16 *)v5 + 9) < v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x7346744Eu);
        v14 = PoolWithTag;
        if ( !PoolWithTag )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v5[9] + 48LL) + 104LL) + 8LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2244832LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2244832LL);
        }
        memmove(PoolWithTag, (const void *)v5[3], *((unsigned __int16 *)v5 + 8));
        if ( (*((_DWORD *)v5 + 1) & 0x4000) != 0 )
          ExFreePoolWithTag((PVOID)v5[3], 0);
        v15 = *((_DWORD *)v5 + 1);
        v5[3] = v14;
        *((_WORD *)v5 + 9) = v12;
        if ( (v15 & 0x4000) == 0 )
          _InterlockedOr((volatile signed __int32 *)v5 + 1, 0x4000u);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
}
