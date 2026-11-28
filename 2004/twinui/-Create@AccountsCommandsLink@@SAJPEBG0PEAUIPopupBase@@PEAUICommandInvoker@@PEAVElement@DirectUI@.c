/*
 * XREFs of ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803541F4
 * Callers:
 *     ?CreateElement@CCommandWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18035B630 (-CreateElement@CCommandWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000CF68 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180278E0C (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YAJPEBGPEAVAccountsCommandsLink@@PEAVElement@DirectUI@@PEAK@Z @ 0x18035406C (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YAJPEBGPEAVAccoun.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803544A8 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall AccountsCommandsLink::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IPopupBase *a3,
        struct ICommandInvoker *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  DirectUI::TouchHyperLink *v11; // rax
  DirectUI::TouchButton *v12; // rbx
  int Substitute; // edi
  __int64 v14; // rcx
  __int64 v15; // r8

  *a7 = 0LL;
  v11 = (DirectUI::TouchHyperLink *)DirectUI::HAllocAndZero((DirectUI *)0x180);
  v12 = v11;
  if ( v11 )
  {
    DirectUI::TouchHyperLink::TouchHyperLink(v11);
    *(_QWORD *)v12 = &AccountsCommandsLink::`vftable';
    *((_QWORD *)v12 + 46) = 0LL;
    *((_QWORD *)v12 + 47) = 0LL;
  }
  if ( v12 )
  {
    Substitute = DirectUI::TouchButton::Initialize(v12, 0xBu, 0LL, 0LL);
    if ( Substitute >= 0 )
    {
      Substitute = AccountsSettingsPane_ParserCreateSubstituteElement<AccountsCommandsLink>(v14, v12, v15);
      if ( Substitute >= 0 )
      {
        Substitute = AccountsCommandsLink::_InitItem(v12, a1, a2, a3, a4);
        if ( Substitute >= 0 )
        {
          *a7 = (struct DirectUI::Element *)element_cast<FlowUIBase>((__int64)v12);
          v12 = 0LL;
        }
      }
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Substitute;
}
