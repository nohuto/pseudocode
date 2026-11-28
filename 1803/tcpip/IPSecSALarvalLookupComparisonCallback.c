/*
 * XREFs of IPSecSALarvalLookupComparisonCallback @ 0x1C0224EB0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C022DD70 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C022E198 (IPSecSALarvalLookupComparisonCallbackV6.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallback(__int64 a1, _DWORD *a2)
{
  if ( *a2 != *(_DWORD *)(((a1 - 64) & -(__int64)(a1 != 0)) + 0x78)
    || (a2[47] & 8) != 0 && (*(_DWORD *)(((a1 - 64) & -(__int64)(a1 != 0)) + 0x1F8) & 0x20000) == 0 )
  {
    return 0LL;
  }
  if ( *a2 == 4 )
    return IPSecSALarvalLookupComparisonCallbackV4();
  return IPSecSALarvalLookupComparisonCallbackV6();
}
