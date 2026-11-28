/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C01A3D14
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 12);
  if ( (v4 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v4 | 2;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( a3 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a3, 465168LL);
    }
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, a3 >= 0);
  }
}
