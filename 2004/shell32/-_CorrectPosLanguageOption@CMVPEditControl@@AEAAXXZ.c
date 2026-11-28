/*
 * XREFs of ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x180330034
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180332AA4 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1803310C4 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180334B04 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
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
