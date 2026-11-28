/*
 * XREFs of ??1?$ComPtr@VCSplashScreenEvents@@@WRL@Microsoft@@QEAA@XZ @ 0x1803E149C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSplashScreenEvents_IUnknown__::_1_::dtor$2 @ 0x1803E1195 (_Microsoft--WRL--Details--MakeAndInitialize_CSplashScreenEvents_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E1B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISpl_ea_1803E1B30.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CSplashScreenEvents>::~ComPtr<CSplashScreenEvents>(
        Microsoft::WRL::ComPtr<CSplashScreenEvents> *this)
{
  CSplashScreenEvents *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::Release(ptr);
  }
}
