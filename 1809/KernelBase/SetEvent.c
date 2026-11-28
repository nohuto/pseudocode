/*
 * XREFs of SetEvent @ 0x18005CA20
 * Callers:
 *     OutputDebugStringA @ 0x180041720 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x18007C020 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x18007C730 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
