/*
 * XREFs of SetEvent @ 0x180054E90
 * Callers:
 *     OutputDebugStringA @ 0x18002CF70 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x1800828E0 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x180082BE0 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtSetEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
