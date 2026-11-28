/*
 * XREFs of NtfsSwapMcbs @ 0x1C00494B0
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsGrowMcbArray @ 0x1C0025A94 (NtfsGrowMcbArray.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSwapMcbs(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // edx
  __int64 v7; // rcx
  unsigned int i; // edx
  unsigned int j; // edx
  __int64 v10; // r8
  __int64 v11; // r9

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
  v5 = *(unsigned int *)(a1 + 12);
  v6 = *(_DWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(a2 + 24) = v7;
  *(_DWORD *)(a2 + 16) = v6;
  *(_DWORD *)(a2 + 12) = v5;
  for ( i = 0; i < *(_DWORD *)(a2 + 16); ++i )
  {
    v5 = *(_QWORD *)(32LL * i + *(_QWORD *)(a2 + 24) + 16);
    if ( v5 )
      *(_QWORD *)(v5 + 24) = a2;
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 16); ++j )
  {
    v5 = *(_QWORD *)(32LL * j + *(_QWORD *)(a1 + 24) + 16);
    if ( v5 )
      *(_QWORD *)(v5 + 24) = a1;
  }
  ExReleaseAutoExpandPushLockExclusive(a2 + 32, 0LL, v5, v4);
  return ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL, v10, v11);
}
