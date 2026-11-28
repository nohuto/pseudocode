/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0252F4C
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C02495D0 (IPSecSALarvalLookupComparisonCallback.c)
 * Callees:
 *     IPSecArbitrateBestMatch @ 0x1C0248834 (IPSecArbitrateBestMatch.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024907C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IsTrafficMatchV6 @ 0x1C0253114 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV6(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 v7; // rbx
  __int64 result; // rax
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v7 = (a1 - 64) & -(__int64)(a1 != 0);
  result = IsTrafficMatchV6(v7 + 1016, a2, a2);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(v7, a2);
    v10 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, v7, a1, &v10, a3, a4);
      return v10;
    }
  }
  return result;
}
