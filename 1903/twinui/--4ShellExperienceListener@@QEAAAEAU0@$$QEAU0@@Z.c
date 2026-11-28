/*
 * XREFs of ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001B654
 * Callers:
 *     _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x18001B5AC (_lambda_c8d1b294b02a6521fac1b81cf39856c2_--operator().c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x180112210 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18011255C (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

ShellExperienceListener *__fastcall ShellExperienceListener::operator=(
        ShellExperienceListener *this,
        ShellExperienceListener *other)
{
  CMarshaledInterface::CMarshalStream *v4; // rdi
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *p_registration; // rax
  CRefCountedObject<ShellExperienceAppidRegistration> *v7; // rcx
  CMarshaledInterface *p_marshaledHandler; // rcx
  CMarshaledInterface::CMarshalStream *v9; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v11; // [rsp+30h] [rbp+8h] BYREF

  if ( this != other )
  {
    WindowsDeleteString(this->_experience.hstr_);
    v4 = 0LL;
    this->_experience.hstr_ = 0LL;
    ptr = 0LL;
    this->_experience.hstr_ = other->_experience.hstr_;
    p_registration = &other->_registration;
    other->_experience.hstr_ = 0LL;
    if ( &v11 != (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&other->_registration )
    {
      ptr = p_registration->ptr_;
      p_registration->ptr_ = 0LL;
    }
    v7 = this->_registration.ptr_;
    this->_registration.ptr_ = ptr;
    if ( v7 )
      v7->Release(v7);
    p_marshaledHandler = &other->_marshaledHandler;
    if ( &v11 != (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&other->_marshaledHandler )
    {
      v9 = p_marshaledHandler->m_marshal.ptr_;
      p_marshaledHandler->m_marshal.ptr_ = 0LL;
      v4 = v9;
    }
    v11.ptr_ = (IImmersiveWindowManager *)this->_marshaledHandler.m_marshal.ptr_;
    this->_marshaledHandler.m_marshal.ptr_ = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    this->_token.value = other->_token.value;
    this->_isDefaultHandlerForAumid = other->_isDefaultHandlerForAumid;
  }
  return this;
}
