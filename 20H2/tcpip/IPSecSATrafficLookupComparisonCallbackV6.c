/*
 * XREFs of IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0253054
 * Callers:
 *     IPSecSATrafficLookupComparisonCallback @ 0x1C02496E0 (IPSecSATrafficLookupComparisonCallback.c)
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C023EFFC (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecArbitrateBestMatch @ 0x1C0248834 (IPSecArbitrateBestMatch.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024907C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IsTrafficMatchV6 @ 0x1C0253114 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallbackV6(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 SAFromTrafficHashEntry; // rdi
  __int64 result; // rax
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(a2, a1);
  result = IsTrafficMatchV6(SAFromTrafficHashEntry + 1016, a2, a2);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(SAFromTrafficHashEntry, a2);
    v10 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, SAFromTrafficHashEntry, a1, &v10, a3, a4);
      return v10;
    }
  }
  return result;
}
