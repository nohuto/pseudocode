/*
 * XREFs of ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x180334120
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x180333040 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x180334BDC (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1803352EC (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180331B5C (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180334B04 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_PlaceCursorInPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v2.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v2);
}
