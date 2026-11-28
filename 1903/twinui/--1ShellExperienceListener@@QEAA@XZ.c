/*
 * XREFs of ??1ShellExperienceListener@@QEAA@XZ @ 0x180112968
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x180033BE4 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 *     _std::_Uninit_move_ShellExperienceListener___ShellExperienceListener___std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$1 @ 0x1800D8F6D (_std--_Uninit_move_ShellExperienceListener___ShellExperienceListener___std--allocator_ShellExper.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x180112210 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceListener::~ShellExperienceListener(ShellExperienceListener *this)
{
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_marshaledHandler);
  ptr = this->_registration.ptr_;
  if ( ptr )
  {
    this->_registration.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
}
