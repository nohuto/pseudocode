/*
 * XREFs of SetEvent @ 0x180063F40
 * Callers:
 *     OutputDebugStringA @ 0x180043BA0 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x18007BF20 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x18007C0A0 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
