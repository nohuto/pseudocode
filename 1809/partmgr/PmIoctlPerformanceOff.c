/*
 * XREFs of PmIoctlPerformanceOff @ 0x1C0024810
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B70 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWmiCounterDisable @ 0x1C0021AA0 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmIoctlPerformanceOff(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v1 + 696) && !PmWmiCounterDisable((PVOID *)(v1 + 712), 0, 0) )
    *(_BYTE *)(v1 + 696) = 0;
  return 0LL;
}
