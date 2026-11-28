/*
 * XREFs of sub_14001B9CC @ 0x14001B9CC
 * Callers:
 *     sub_14001B7F0 @ 0x14001B7F0 (sub_14001B7F0.c)
 * Callees:
 *     <none>
 */

BOOL sub_14001B9CC()
{
  BOOL result; // eax

  if ( phNewToken )
  {
    result = CloseHandle(phNewToken);
    phNewToken = 0LL;
  }
  return result;
}
