/*
 * XREFs of WTSEnumerateSessionsA @ 0x1801116F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateSessionsA(
        HANDLE hServer,
        DWORD Reserved,
        DWORD Version,
        PWTS_SESSION_INFOA *ppSessionInfo,
        DWORD *pCount)
{
  if ( ppSessionInfo )
    *ppSessionInfo = 0LL;
  if ( pCount )
    *pCount = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
