/*
 * XREFs of NtfsCatchCorruptionExceptionFilter @ 0x1C020D418
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsCatchCorruptionExceptionFilter(int **a1)
{
  __int64 v2; // rdx
  int v3; // ecx

  v2 = (unsigned int)**a1;
  if ( NtfsStatusDebugFlags && (_DWORD)v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 4587827LL);
  v3 = **a1;
  return v3 == -1073741566 || v3 == -1073741774 || v3 == -1073741741;
}
