/*
 * XREFs of ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x180352FD8
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18034E680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x18035171C (-_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180354FE0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18014C108 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x18034E944 (--$As@UIObjectWithMonitor@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x18034F450 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x18034F608 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsUI::Show(AccountsSettingsUI *this, struct IImmersiveMonitor *a2)
{
  char v3; // di
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v6; // rax
  bool v7; // zf
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v6 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
  if ( !v6 || !DirectUI::HWNDElement::ShowFocus(v6) )
    v3 = 0;
  v7 = *((_BYTE *)this + 240) == 0;
  *((_BYTE *)this + 241) = v3;
  if ( v7 && v3 )
    SettingsUI::RefreshShowKeyFocusState(this);
  if ( a2 )
  {
    v10 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>((_QWORD *)this + 28, &v10) >= 0 )
      (*(void (__fastcall **)(__int64, struct IImmersiveMonitor *))(*(_QWORD *)v10 + 24LL))(v10, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 272LL))(*((_QWORD *)this + 28));
  if ( v8 >= 0 )
    AccountsSettingsUI::SetDefaultFocusableElement(this);
  return (unsigned int)v8;
}
