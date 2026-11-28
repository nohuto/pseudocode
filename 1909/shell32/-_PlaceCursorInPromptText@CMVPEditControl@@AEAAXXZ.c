/*
 * XREFs of ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x180301C24
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x180300B4C (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x1803026C0 (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180302D9C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802FF698 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803025E8 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_PlaceCursorInPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v2.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v2);
}
