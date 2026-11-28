/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C00B9F80
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0020484 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C017B08C (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00B9FBC (IppDeleteUnicastRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00BA1E0 (IppDeleteBroadcastAddressForRoute.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 36);
  if ( (int)result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute();
    return IppDeleteUnicastRoute(a2, a1);
  }
  return result;
}
