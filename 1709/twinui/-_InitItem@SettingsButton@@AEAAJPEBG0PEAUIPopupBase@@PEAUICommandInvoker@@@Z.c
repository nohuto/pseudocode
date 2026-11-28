/*
 * XREFs of ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803AB9C0
 * Callers:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803AB68C (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1803AB568 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180471EEC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

HRESULT __fastcall SettingsButton::_InitItem(
        SettingsButton *this,
        const wchar_t *pszTitle,
        const wchar_t *pszAccId,
        IAppLayoutItem *pOwner,
        ICommandInvoker *pfCommand)
{
  HRESULT result; // eax

  Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spOwner, pOwner);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(&this->_spfCommand, pfCommand);
  result = DUI_SetDescendentElementText(this, L"eSettingsButtonText", pszTitle, 0LL);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetAccName(this, pszTitle);
    if ( result >= 0 )
    {
      if ( pszAccId )
        return DirectUI::Element::SetID(this, pszAccId);
    }
  }
  return result;
}
