/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x180381260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1803817E0 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::OnDismissCommand(
        AccountsSettingsController *this,
        IPopupWindow *__formal)
{
  IPopupWindow *ptr; // rcx

  this->_fUIDismissed = 1;
  AccountsSettingsController::_CleanUp(this);
  ptr = this->_spHostWindow.ptr_;
  if ( ptr )
  {
    ptr->put_DismissEvent(ptr, 0LL);
    this->_spHostWindow.ptr_->Destroy(this->_spHostWindow.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostWindow);
  }
  return 0LL;
}
