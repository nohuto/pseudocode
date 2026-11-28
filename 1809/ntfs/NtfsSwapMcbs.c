/*
 * XREFs of NtfsSwapMcbs @ 0x1C004983C
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsGrowMcbArray @ 0x1C0025514 (NtfsGrowMcbArray.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSwapMcbs(__int64 a1, __int64 a2)
{
  int v4; // r8d
  int v5; // edx
  __int64 v6; // rcx
  unsigned int i; // edx
  __int64 v8; // r8
  unsigned int j; // edx
  __int64 v10; // r8

  ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  ExAcquireAutoExpandPushLockExclusive(a2 + 32, 0LL);
  if ( *(_DWORD *)(a2 + 16) == 1 && !NtfsGrowMcbArray(a2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3935089LL);
    ExRaiseStatus(-1073741670);
  }
  if ( *(_DWORD *)(a2 + 16) == 3 && !NtfsGrowMcbArray(a2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3935094LL);
    ExRaiseStatus(-1073741670);
  }
  if ( *(_DWORD *)(a1 + 16) == 1 && !NtfsGrowMcbArray(a1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3935100LL);
    ExRaiseStatus(-1073741670);
  }
  if ( *(_DWORD *)(a1 + 16) == 3 && !NtfsGrowMcbArray(a1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3935105LL);
    ExRaiseStatus(-1073741670);
  }
  v4 = *(_DWORD *)(a1 + 12);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(a2 + 24) = v6;
  *(_DWORD *)(a2 + 16) = v5;
  *(_DWORD *)(a2 + 12) = v4;
  for ( i = 0; i < *(_DWORD *)(a2 + 16); ++i )
  {
    v8 = *(_QWORD *)(32LL * i + *(_QWORD *)(a2 + 24) + 16);
    if ( v8 )
      *(_QWORD *)(v8 + 24) = a2;
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 16); ++j )
  {
    v10 = *(_QWORD *)(32LL * j + *(_QWORD *)(a1 + 24) + 16);
    if ( v10 )
      *(_QWORD *)(v10 + 24) = a1;
  }
  ExReleaseAutoExpandPushLockExclusive(a2 + 32, 0LL);
  return ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
}
