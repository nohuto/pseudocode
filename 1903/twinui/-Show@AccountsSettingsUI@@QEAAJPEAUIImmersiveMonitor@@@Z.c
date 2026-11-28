/*
 * XREFs of ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F3F4
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18037AA10 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x18037DA04 (-_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803812C0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18016D8C4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037ACD4 (--$As@UIObjectWithMonitor@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x18037B780 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x18037B934 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsUI::Show(AccountsSettingsUI *this, IImmersiveMonitor *pMonitor)
{
  bool v3; // di
  DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v6; // rax
  bool v7; // zf
  int v8; // edi
  Microsoft::WRL::ComPtr<IObjectWithMonitor> spMonitorPreference; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v6 = element_cast<DirectUI::HWNDElement>(Root);
  if ( !v6 || !DirectUI::HWNDElement::ShowFocus(v6) )
    v3 = 0;
  v7 = !this->_fShowKeyFocus;
  this->_fInvokedByKeyboard = v3;
  if ( v7 && v3 )
    SettingsUI::RefreshShowKeyFocusState(this);
  if ( pMonitor )
  {
    spMonitorPreference.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(
                &this->_spHostWindow,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithMonitor> >)&spMonitorPreference) >= 0 )
      spMonitorPreference.ptr_->SetMonitor(spMonitorPreference.ptr_, pMonitor);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMonitorPreference);
  }
  v8 = this->_spHostWindow.ptr_->Show(this->_spHostWindow.ptr_);
  if ( v8 >= 0 )
    AccountsSettingsUI::SetDefaultFocusableElement(this);
  return (unsigned int)v8;
}
