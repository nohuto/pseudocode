/*
 * XREFs of NtfsPrepareQueryEa @ 0x1C0114F74
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C01149A0 (NtfsCommonQueryEa.c)
 *     NtfsQueryLxMetadataEa @ 0x1C020DFBC (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareQueryEa(__int64 a1, int a2)
{
  __int64 v2; // rax

  if ( (unsigned int)(a2 - 2) <= 1 && (*(_DWORD *)(a1 + 4) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 80);
    if ( v2 && *(_QWORD *)(v2 + 56) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 920496LL);
      return 3221225551LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 920485LL);
    return 3221225485LL;
  }
}
