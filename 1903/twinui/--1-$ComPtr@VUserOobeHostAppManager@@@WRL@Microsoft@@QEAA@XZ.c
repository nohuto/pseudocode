/*
 * XREFs of ??1?$ComPtr@VUserOobeHostAppManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1804481CC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_UserOobeHostAppManager_IHostAppManager_unsigned_short_const___&_bool__::_1_::dtor$2 @ 0x1804478BB (_Microsoft--WRL--Details--MakeAndInitialize_UserOobeHostAppManager_IHostAppManager__ea_1804478BB.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180449E40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_180449E40.c)
 */

void __fastcall Microsoft::WRL::ComPtr<UserOobeHostAppManager>::~ComPtr<UserOobeHostAppManager>(
        Microsoft::WRL::ComPtr<UserOobeHostAppManager> *this)
{
  UserOobeHostAppManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>::Release(ptr);
  }
}
