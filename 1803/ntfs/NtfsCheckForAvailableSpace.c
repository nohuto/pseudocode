/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C000625C
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00B76C8 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // ebx
  struct _FAST_MUTEX *v10; // r12
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r10
  __int64 v14; // r8
  char v15; // al
  __int64 v16; // r8

  v9 = 0;
  if ( a4 + *(_QWORD *)(a1 + 144) <= *(_QWORD *)(a2 + 296) )
  {
    v10 = (struct _FAST_MUTEX *)(a2 + 704);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6072));
    v11 = *(_QWORD *)(a2 + 6064);
    v12 = *(_QWORD *)(a2 + 320);
    v13 = *(_QWORD *)(a2 + 296);
    if ( a4 + v12 + v11 <= v13 )
      goto LABEL_34;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      goto LABEL_34;
    v14 = *(_QWORD *)(a1 + 72);
    if ( !v14 )
      goto LABEL_34;
    if ( a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x8000) != 0 )
      {
LABEL_34:
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6072));
        KeReleaseGuardedMutex(v10);
        return v9;
      }
      v15 = *(_BYTE *)(a1 + 28);
      if ( v15 == 4 )
      {
        if ( *(_WORD *)a3 != 1797
          || (*(_DWORD *)(v14 + 16) & 2) != 0
          || a4 + v11 + v12 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 480)) <= v13 )
        {
          goto LABEL_34;
        }
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262402LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262402LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v16 = 262402LL;
      }
      else
      {
        if ( v15 == 13
          && *(_WORD *)a3 == 1797
          && a4 + v11 + v12 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 480)) <= v13 )
        {
          goto LABEL_34;
        }
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262386LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262386LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v16 = 262386LL;
      }
    }
    else
    {
      NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
      if ( a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262363LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262363LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v16 = 262363LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v16);
LABEL_33:
    v9 = -1073741697;
    goto LABEL_34;
  }
  NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
  if ( a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262316LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262316LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262316LL);
  return 3221225599LL;
}
