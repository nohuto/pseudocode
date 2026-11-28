/*
 * XREFs of NtOfsMatchSecurityHash @ 0x1C01111D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsMatchSecurityHash(__int64 a1, int a2)
{
  if ( **(_DWORD **)(a1 + 8) == a2 )
    return 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 2036766LL);
  return 3221226099LL;
}
