/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x14001D384
 * Callers:
 *     WluiShutdown @ 0x14001D114 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( phNewToken )
  {
    result = CloseHandle(phNewToken);
    phNewToken = 0LL;
  }
  return result;
}
