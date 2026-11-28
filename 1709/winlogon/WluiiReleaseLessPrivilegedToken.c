/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x14002BDB8
 * Callers:
 *     WluiShutdown @ 0x14002B93C (WluiShutdown.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( hObject )
  {
    result = CloseHandle(hObject);
    hObject = 0LL;
  }
  return result;
}
