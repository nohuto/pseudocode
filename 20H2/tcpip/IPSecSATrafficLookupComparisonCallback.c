/*
 * XREFs of IPSecSATrafficLookupComparisonCallback @ 0x1C02496E0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C023EFFC (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0252C1C (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0253054 (IPSecSATrafficLookupComparisonCallbackV6.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallback(__int64 a1, int *a2)
{
  int v2; // ebx
  __int64 v3; // r10
  __int64 v4; // r11

  v2 = *a2;
  if ( v2 != *(_DWORD *)(IPSecGetSAFromTrafficHashEntry((__int64)a2, a1) + 120) )
    return 0LL;
  if ( v2 == 4 )
    return IPSecSATrafficLookupComparisonCallbackV4(v4, v3);
  return IPSecSATrafficLookupComparisonCallbackV6(v4, v3);
}
