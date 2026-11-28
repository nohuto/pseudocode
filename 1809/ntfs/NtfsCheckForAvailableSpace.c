/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C001C0E4
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C010CA7C (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // ebx
  struct _FAST_MUTEX *v10; // r12
  __int64 v11; // rdx
  unsigned __int8 v12; // cl
  __int64 v13; // r9
  __int64 v14; // r8
  char v15; // al
  __int64 v16; // r8

  v9 = 0;
  if ( a4 + *(_QWORD *)(a1 + 144) <= *(_QWORD *)(a2 + 296) )
  {
    v10 = (struct _FAST_MUTEX *)(a2 + 704);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
    v11 = *(_QWORD *)(a2 + 320) + *(_QWORD *)(a2 + 6344);
    if ( a3 )
    {
      v12 = *(_BYTE *)(*(_QWORD *)(a3 + 168) + 37LL);
      if ( v12 )
        v11 -= *(_QWORD *)(a2 + 8LL * v12 + 9888);
    }
    v13 = *(_QWORD *)(a2 + 296);
    if ( v11 + a4 <= v13 )
      goto LABEL_37;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      goto LABEL_37;
    v14 = *(_QWORD *)(a1 + 72);
    if ( !v14 )
      goto LABEL_37;
    if ( a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x8000) != 0 )
      {
LABEL_37:
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6352));
        KeReleaseGuardedMutex(v10);
        return v9;
      }
      v15 = *(_BYTE *)(a1 + 24);
      if ( v15 == 4 )
      {
        if ( *(_WORD *)a3 != 1797
          || (*(_DWORD *)(v14 + 16) & 2) != 0
          || a4 + v11 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 480)) <= v13 )
        {
          goto LABEL_37;
        }
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262419LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262419LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_36;
        v16 = 262419LL;
      }
      else
      {
        if ( v15 == 13 && *(_WORD *)a3 == 1797 && a4 + v11 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 480)) <= v13 )
          goto LABEL_37;
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262403LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262403LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_36;
        v16 = 262403LL;
      }
    }
    else
    {
      NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
      if ( a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262380LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262380LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_36;
      v16 = 262380LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v16);
LABEL_36:
    v9 = -1073741697;
    goto LABEL_37;
  }
  NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 480));
  if ( a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262320LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262320LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262320LL);
  return 3221225599LL;
}
