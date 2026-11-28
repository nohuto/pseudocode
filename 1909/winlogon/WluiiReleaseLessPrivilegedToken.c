/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x1400258C0
 * Callers:
 *     WluiShutdown @ 0x1400256E4 (WluiShutdown.c)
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
