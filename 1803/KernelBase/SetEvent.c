/*
 * XREFs of SetEvent @ 0x1800543B0
 * Callers:
 *     AppXPostSuccessExtension @ 0x180023930 (AppXPostSuccessExtension.c)
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     AppXReleaseAppXContext @ 0x1800705B0 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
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
