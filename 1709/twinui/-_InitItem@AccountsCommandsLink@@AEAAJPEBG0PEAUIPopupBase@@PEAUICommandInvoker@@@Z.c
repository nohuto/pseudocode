/*
 * XREFs of ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803AFB30
 * Callers:
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803AF85C (-Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1803AB568 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180472118 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsCommandsLink::_InitItem(
        AccountsCommandsLink *this,
        const wchar_t *pszCommand,
        const wchar_t *pszAccId,
        IAppLayoutItem *pOwner,
        ICommandInvoker *pfCommand)
{
  int v7; // ebx

  v7 = 0;
  Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spOwner, pOwner);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(&this->_spfCommand, pfCommand);
  if ( !pszCommand || !*pszCommand || (v7 = DUI_SetElementTextAndAccName(this, pszCommand, 0LL), v7 >= 0) )
  {
    if ( pszAccId && *pszAccId )
      return (unsigned int)DirectUI::Element::SetID(this, pszAccId);
  }
  return (unsigned int)v7;
}
