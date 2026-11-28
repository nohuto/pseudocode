/*
 * XREFs of CoIncrementMTAUsage @ 0x18011D60F
 * Callers:
 *     sub_18011F3F8 @ 0x18011F3F8 (sub_18011F3F8.c)
 *     sub_18011F48C @ 0x18011F48C (sub_18011F48C.c)
 *     sub_1801DC724 @ 0x1801DC724 (sub_1801DC724.c)
 *     sub_1801DC7C0 @ 0x1801DC7C0 (sub_1801DC7C0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __cdecl CoIncrementMTAUsage(CO_MTA_USAGE_COOKIE *pCookie)
{
  return __imp_CoIncrementMTAUsage(pCookie);
}
