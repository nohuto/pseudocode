/*
 * XREFs of ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x1802FF030
 * Callers:
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x180300F10 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x180300FB8 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x180301A24 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x1802FC19C (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x1802FE82C (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x1802FF0E4 (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802FF464 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180302E48 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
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
