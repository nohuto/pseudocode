/*
 * XREFs of TlShimCachedInetActionToAction @ 0x1C000BBA8
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     <none>
 */

char __fastcall TlShimCachedInetActionToAction(int a1)
{
  if ( a1 == 1 )
    return 1;
  else
    return (a1 != 0) + 2;
}
