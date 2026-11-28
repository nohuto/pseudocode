/*
 * XREFs of SetEvent @ 0x180063780
 * Callers:
 *     OutputDebugStringA @ 0x180043720 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x18007B5C0 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x18007B740 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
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
