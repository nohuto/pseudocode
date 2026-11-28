/*
 * XREFs of ??$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A8FF0
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A9174 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     ??$_Pop_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A8DF0 (--$_Pop_heap_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateRep.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int128 i; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 result; // rax

  v2 = a2;
  for ( i = (a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL; ; i = (v2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL )
  {
    v5 = *((__int64 *)&i + 1) >> 2;
    result = v5 >> 63;
    if ( (__int64)((v5 >> 63) + v5) < 2 )
      break;
    std::_Pop_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(a1, v2);
    v2 -= 24LL;
  }
  return result;
}
