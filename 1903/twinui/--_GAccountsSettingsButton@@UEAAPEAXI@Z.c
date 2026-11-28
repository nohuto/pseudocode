/*
 * XREFs of ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x18037F710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A3EC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18037C0D4 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

AccountsSettingsButton *__fastcall AccountsSettingsButton::`scalar deleting destructor'(
        AccountsSettingsButton *this,
        char a2)
{
  ICommandInvoker *ptr; // rcx

  CValuePtr::Release(&this->_spvDarkIcon);
  CValuePtr::Release(&this->_spvLightIcon);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszUserName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszProviderName);
  ptr = this->_spfCommand.ptr_;
  if ( ptr )
  {
    this->_spfCommand.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spOwner);
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
