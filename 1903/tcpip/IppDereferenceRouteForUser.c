/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C00B8040
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0010CA4 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C017B69C (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00B807C (IppDeleteUnicastRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B82A0 (IppDeleteBroadcastAddressForRoute.c)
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
