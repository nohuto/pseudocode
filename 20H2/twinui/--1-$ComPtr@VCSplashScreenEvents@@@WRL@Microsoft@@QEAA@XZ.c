/*
 * XREFs of ??1?$ComPtr@VCSplashScreenEvents@@@WRL@Microsoft@@QEAA@XZ @ 0x1803AD954
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSplashScreenEvents_IUnknown__::_1_::dtor$2 @ 0x1803AD643 (_Microsoft--WRL--Details--MakeAndInitialize_CSplashScreenEvents_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803ADFF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISpl_ea_1803ADFF0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreenEvents>::~ComPtr<CSplashScreenEvents>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::Release(result);
  }
  return result;
}
