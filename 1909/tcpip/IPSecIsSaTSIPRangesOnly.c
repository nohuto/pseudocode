/*
 * XREFs of IPSecIsSaTSIPRangesOnly @ 0x1C019C138
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0249BFC (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTSIPRangesOnly(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x200;
}
