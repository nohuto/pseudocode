/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140069FE0
 * Callers:
 *     WluiShutdown @ 0x14006B914 (WluiShutdown.c)
 *     WluiStartup @ 0x14006B954 (WluiStartup.c)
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
