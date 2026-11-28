/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C00B2520
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0179B10 (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00B25AC (IppDeleteUnicastRoute.c)
 *     IppRouteTrace @ 0x1C00B29B0 (IppRouteTrace.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B2A34 (IppDeleteBroadcastAddressForRoute.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 36);
  if ( (int)result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute();
    IppRouteTrace(3, (unsigned int)"Deleted route", *(_QWORD *)(a2 + 40), a3, a4, *(_QWORD *)(a1 + 48), a1 + 160);
    return IppDeleteUnicastRoute(a2, a1);
  }
  return result;
}
