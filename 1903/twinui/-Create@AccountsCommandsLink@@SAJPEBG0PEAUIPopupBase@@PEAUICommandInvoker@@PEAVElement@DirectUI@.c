/*
 * XREFs of ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803804FC
 * Callers:
 *     ?CreateElement@CCommandWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180387850 (-CreateElement@CCommandWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802A8618 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YAJPEBGPEAVAccountsCommandsLink@@PEAVElement@DirectUI@@PEAK@Z @ 0x180380378 (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YAJPEBGPEAVAccoun.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803807A4 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall AccountsCommandsLink::Create(
        const wchar_t *pszCommand,
        const wchar_t *pszAccId,
        IPopupBase *pOwner,
        ICommandInvoker *pfCommand,
        DirectUI::Element *ppElement,
        unsigned int *pszCommand_0,
        DirectUI::Element **pszAccId_0)
{
  DirectUI::TouchHyperLink *v11; // rax
  AccountsCommandsLink *v12; // rbx
  int Substitute; // edi
  const wchar_t *v14; // rcx
  DirectUI::Element *v15; // r8
  DirectUI::Element *v16; // r9

  *pszAccId_0 = 0LL;
  v11 = (DirectUI::TouchHyperLink *)DirectUI::HAllocAndZero(0x180uLL);
  v12 = (AccountsCommandsLink *)v11;
  if ( v11 )
  {
    DirectUI::TouchHyperLink::TouchHyperLink(v11);
    v12->__vftable = (AccountsCommandsLink_vtbl *)AccountsCommandsLink::`vftable';
    v12->_spOwner.ptr_ = 0LL;
    v12->_spfCommand.ptr_ = 0LL;
  }
  if ( v12 )
  {
    Substitute = DirectUI::TouchButton::Initialize(v12, 0xBu, 0LL, 0LL);
    if ( Substitute >= 0 )
    {
      Substitute = AccountsSettingsPane_ParserCreateSubstituteElement<AccountsCommandsLink>(v14, v12, v15, v16);
      if ( Substitute >= 0 )
      {
        Substitute = AccountsCommandsLink::_InitItem(v12, pszCommand, pszAccId, pOwner, pfCommand);
        if ( Substitute >= 0 )
        {
          *pszAccId_0 = element_cast<FlowUIBase>(v12);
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
