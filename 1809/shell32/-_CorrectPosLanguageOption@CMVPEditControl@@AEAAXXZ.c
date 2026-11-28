/*
 * XREFs of ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x1802F7960
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x1802FA384 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802F89B4 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802FC3C0 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_CorrectPosLanguageOption(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-20h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v3);
  if ( v3.cpMin == v3.cpMax && v3.cpMin > 0 )
  {
    v2.cpMin = v3.cpMin - 1;
    v2.cpMax = v3.cpMin - 1;
    CMVPEditControl::_SetSelEx(this, &v2);
    v2.cpMin = v3.cpMin;
    v2.cpMax = v3.cpMin;
    CMVPEditControl::_SetSelEx(this, &v2);
  }
}
