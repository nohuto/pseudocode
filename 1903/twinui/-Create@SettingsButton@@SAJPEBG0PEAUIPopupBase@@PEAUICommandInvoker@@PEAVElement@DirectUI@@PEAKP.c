/*
 * XREFs of ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x18037BCEC
 * Callers:
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x180384D28 (-CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180456F90 (-CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802A8618 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YAJPEBGPEAVSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x18037BB28 (--$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YAJPEBGPEAVSettingsButton@@PEAV.c)
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18037C10C (-_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall SettingsButton::Create(
        const wchar_t *pszTitle,
        const wchar_t *pszAccId,
        IPopupBase *pOwner,
        ICommandInvoker *pfCommand,
        DirectUI::Element *ppElement,
        unsigned int *pszTitle_0,
        DirectUI::Element **pszAccId_0)
{
  DirectUI::TouchButton *v11; // rax
  SettingsButton *v12; // rbx
  int Substitute; // edi
  const wchar_t *v14; // rcx
  DirectUI::Element *v15; // r8
  DirectUI::Element *v16; // r9

  *pszAccId_0 = 0LL;
  v11 = (DirectUI::TouchButton *)DirectUI::HAllocAndZero(0x180uLL);
  v12 = (SettingsButton *)v11;
  if ( v11 )
  {
    DirectUI::TouchButton::TouchButton(v11);
    v12->__vftable = (SettingsButton_vtbl *)SettingsButton::`vftable';
    v12->_spOwner.ptr_ = 0LL;
    v12->_spfCommand.ptr_ = 0LL;
  }
  if ( v12 )
  {
    Substitute = DirectUI::TouchButton::Initialize(v12, 0xBu, 0LL, 0LL);
    if ( Substitute >= 0 )
    {
      Substitute = SettingsPane_ParserCreateSubstituteElement<SettingsButton>(v14, v12, v15, v16);
      if ( Substitute >= 0 )
      {
        Substitute = SettingsButton::_InitItem(v12, pszTitle, pszAccId, pOwner, pfCommand);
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
