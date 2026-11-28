/*
 * XREFs of ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1803AD248
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803AD094 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1804B0994 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 */

void __fastcall SettingsController::_LaunchPermissionsUI(SettingsController *this)
{
  PermissionsUI *v1; // rbx
  PermissionsUI *pPermissionsUI; // [rsp+30h] [rbp+8h] BYREF

  if ( PermissionsUI::Create(this->_spAppInfo.ptr_, this->_spHostWindow.ptr_, &pPermissionsUI) >= 0 )
  {
    v1 = pPermissionsUI;
    DirectUI::Element::SetVisible(pPermissionsUI, 1);
    if ( v1->_spHostWindow.ptr_->Show(v1->_spHostWindow.ptr_) < 0 )
      v1->_spHostWindow.ptr_->Destroy(v1->_spHostWindow.ptr_);
  }
}
