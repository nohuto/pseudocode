/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140026610
 * Callers:
 *     WluiShutdown @ 0x140026434 (WluiShutdown.c)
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
