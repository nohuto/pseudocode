/*
 * XREFs of IppCancelSetAllRouteParameters @ 0x1C0155EDC
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x1C018C680 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196050 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     IppDereferenceRouteForUser @ 0x1C0156CF8 (IppDereferenceRouteForUser.c)
 */

__int64 __fastcall IppCancelSetAllRouteParameters(int a1, __int64 a2, __int64 a3)
{
  if ( a1 > 0 )
  {
    if ( a1 <= 2 )
    {
      if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
LABEL_6:
        IppDereferenceRouteForUser(a3);
    }
    else if ( a1 == 6 )
    {
      goto LABEL_6;
    }
  }
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  return IppDereferenceRoute(a3);
}
