/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140014900
 * Callers:
 *     WluiShutdown @ 0x140014690 (WluiShutdown.c)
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
