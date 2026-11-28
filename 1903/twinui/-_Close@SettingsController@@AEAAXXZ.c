/*
 * XREFs of ?_Close@SettingsController@@AEAAXXZ @ 0x18037D724
 * Callers:
 *     ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x18037D210 (-OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x18037DACC (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x18037DB8C (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18037D6E0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_Close(SettingsController *this)
{
  IPopupWindow *ptr; // rcx

  this->_fUIDismissed = 1;
  SettingsController::_CleanUp(this);
  ptr = this->_spHostWindow.ptr_;
  if ( ptr )
  {
    ptr->put_DismissEvent(ptr, 0LL);
    this->_spHostWindow.ptr_->Destroy(this->_spHostWindow.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostWindow);
  }
}
