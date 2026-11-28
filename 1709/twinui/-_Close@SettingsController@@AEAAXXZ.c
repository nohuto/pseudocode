/*
 * XREFs of ?_Close@SettingsController@@AEAAXXZ @ 0x1803ACF68
 * Callers:
 *     ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1803ACAE0 (-OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1803AD2AC (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1803AD360 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1803ACF30 (-_CleanUp@SettingsController@@AEAAXXZ.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spHostWindow);
  }
}
