/*
 * XREFs of NtfsQueryVolumeCorruptionState @ 0x1C0161A04
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0161850 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryVolumeCorruptionState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rbx
  int v7; // ecx
  int v8; // eax

  v4 = a2[3];
  if ( *(_DWORD *)(a2[23] + 8LL) < 0x20u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1209416LL);
    return 3221225507LL;
  }
  else
  {
    v5 = *(_QWORD *)(v4 + 12);
    v6 = *(_QWORD *)(a1 + 96);
    NtfsAcquireSharedVcb(a1, v6, 1);
    if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v6 + 6848), 1u);
      *(_OWORD *)v4 = 0LL;
      *(_OWORD *)(v4 + 16) = 0LL;
      *(_DWORD *)v4 = 32;
      if ( (v5 & 4) != 0 )
      {
        v7 = *(_DWORD *)(v6 + 6956);
        if ( (*(_DWORD *)(v6 + 6952) & 0x1000) != 0 && (v7 & 0xE) != 0 )
        {
          v7 |= 1u;
          if ( (v7 & 7) != 0 )
            v7 |= 0x10u;
        }
      }
      else
      {
        v7 = *(_DWORD *)(v6 + 6960);
      }
      *(_DWORD *)(v4 + 24) = v7;
      if ( (*(_DWORD *)(v6 + 6952) & 2) != 0 )
        *(_DWORD *)(v4 + 28) |= 1u;
      v8 = *(_DWORD *)(v6 + 24);
      if ( (v8 & 0x20) != 0 )
      {
        *(_DWORD *)(v4 + 28) |= 2u;
        v8 = *(_DWORD *)(v6 + 24);
      }
      if ( (v8 & 0x40) != 0 )
        *(_DWORD *)(v4 + 28) |= 4u;
      ExReleaseResourceLite((PERESOURCE)(v6 + 6848));
      NtfsReleaseVcb(a1, v6);
      a2[7] = 32LL;
      return 0LL;
    }
    else
    {
      NtfsReleaseVcb(a1, v6);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1209440LL);
      return 3221226094LL;
    }
  }
}
