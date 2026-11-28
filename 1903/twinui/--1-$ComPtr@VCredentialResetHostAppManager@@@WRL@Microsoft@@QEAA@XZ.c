/*
 * XREFs of ??1?$ComPtr@VCredentialResetHostAppManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1804481A8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CredentialResetHostAppManager_IHostAppManager_unsigned_short_const___&__::_1_::dtor$1 @ 0x18044777B (_Microsoft--WRL--Details--MakeAndInitialize_CredentialResetHostAppManager_IHostAppM_ea_18044777B.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180449DE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_180449DE0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CredentialResetHostAppManager>::~ComPtr<CredentialResetHostAppManager>(
        Microsoft::WRL::ComPtr<CredentialResetHostAppManager> *this)
{
  CredentialResetHostAppManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>::Release(ptr);
  }
}
