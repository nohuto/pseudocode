/*
 * XREFs of NtfsQueryVolumeCorruptionState @ 0x1C016D5A8
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryVolumeCorruptionState(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx
  int v6; // edx
  int v7; // eax

  v3 = (_DWORD *)a2[3];
  if ( *(_DWORD *)(a2[23] + 8LL) < 0x20u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1219717LL);
    return 3221225507LL;
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 3);
    v5 = *(_QWORD *)(a1 + 64);
    NtfsAcquireSharedVcb(a1, v5, 1);
    if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v5 + 6728), 1u);
      memset(v3, 0, 0x20uLL);
      *v3 = 32;
      if ( (v4 & 4) != 0 )
      {
        v6 = *(_DWORD *)(v5 + 6836);
        if ( (v6 & 0xE) != 0 && (*(_DWORD *)(v5 + 6832) & 0x1000) != 0 )
        {
          v6 |= 1u;
          if ( (v6 & 7) != 0 )
            v6 |= 0x10u;
        }
      }
      else
      {
        v6 = *(_DWORD *)(v5 + 6840);
      }
      v3[6] = v6;
      if ( (*(_DWORD *)(v5 + 6832) & 2) != 0 )
        v3[7] |= 1u;
      v7 = *(_DWORD *)(v5 + 24);
      if ( (v7 & 0x20) != 0 )
      {
        v3[7] |= 2u;
        v7 = *(_DWORD *)(v5 + 24);
      }
      if ( (v7 & 0x40) != 0 )
        v3[7] |= 4u;
      ExReleaseResourceLite((PERESOURCE)(v5 + 6728));
      ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
      a2[7] = 32LL;
      return 0LL;
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1219741LL);
      return 3221226094LL;
    }
  }
}
