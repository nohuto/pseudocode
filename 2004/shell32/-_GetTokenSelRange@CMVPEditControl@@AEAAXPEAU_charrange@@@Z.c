/*
 * XREFs of ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180331DA0
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180331574 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180332AA4 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x180332BA4 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x180333AD0 (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1803310C4 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x180331D34 (-_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_GetTokenSelRange(HWND *this, struct _charrange *a2)
{
  LONG TokenAfter; // eax
  LONG cpMax; // edx
  struct _charrange v6; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v6);
  TokenAfter = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, v6.cpMin);
  cpMax = v6.cpMax;
  a2->cpMin = TokenAfter;
  a2->cpMax = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, cpMax);
}
