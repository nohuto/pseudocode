/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C0156CF8
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C002FE94 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0155EDC (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0156A9C (IppDeleteBroadcastAddressForRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0156C58 (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 36);
  if ( (int)result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute(a1);
    return IppDeleteUnicastRoute(a2, a1);
  }
  return result;
}
