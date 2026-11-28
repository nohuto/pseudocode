/*
 * XREFs of ??$_Pop_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A8DF0
 * Callers:
 *     ??$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A8FF0 (--$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@_J1$$QEAU123@U?$less@X@0@@Z @ 0x1800A8CD4 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U-$less@X@std@@@std@@YAXPEAUAgg.c)
 */

unsigned __int64 __fastcall std::_Pop_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  __int64 v5; // r9
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v3 = a2 - a1;
  result = (unsigned __int64)((unsigned __int128)(v3 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( v3 / 24 >= 2 )
  {
    v5 = a2 - 24;
    v7 = *(_QWORD *)(a2 - 8);
    v6 = *(_OWORD *)(a2 - 24);
    *(_OWORD *)v5 = *(_OWORD *)a1;
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a1 + 16);
    return std::_Pop_heap_hole_by_index<tip::details::AggregateReport *,tip::details::AggregateReport,std::less<void>>(
             a1,
             0LL,
             (a2 - 24 - a1) / 24,
             (__int64)&v6);
  }
  return result;
}
