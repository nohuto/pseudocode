/*
 * XREFs of ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x1802FE7D0
 * Callers:
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x1803006B0 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x180300758 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1803011C4 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x1802FB93C (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x1802FDFCC (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x1802FE884 (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802FEC04 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803025E8 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_ExpandSelectedTokens(CMVPEditControl *this)
{
  HDSA hdsa; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-20h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v3);
  hdsa = 0LL;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, 5) )
  {
    if ( (int)CMVPEditControl::_FillDSAFromSelection(this, &v3, &hdsa) >= 0 )
      CMVPEditControl::_DropTokens(this, &hdsa, 0);
    if ( hdsa )
      g_pfn_DSA_DestroyCallback(hdsa, MVPTOKENDATA::s_DestroyCallback, 0LL);
  }
  LODWORD(hdsa) = v3.cpMin;
  HIDWORD(hdsa) = v3.cpMin;
  CMVPEditControl::_SetSelEx(this, (const struct _charrange *)&hdsa);
}
