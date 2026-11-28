/*
 * XREFs of ?SetForegroundAppView@HotkeyHandler@@UEAAXPEAUIApplicationView@@@Z @ 0x1803BE0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HotkeyHandler::SetForegroundAppView(HotkeyHandler *this, IImmersiveApplication *pAppWindow)
{
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spAppViewForeground, pAppWindow);
}
