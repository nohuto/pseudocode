/*
 * XREFs of ?Release@CSplashScreenEvents@@UEAAKXZ @ 0x1803E1BA0
 * Callers:
 *     ?Release@CSplashScreenEvents@@W7EAAKXZ @ 0x1800D7860 (-Release@CSplashScreenEvents@@W7EAAKXZ.c)
 *     ?Release@CSplashScreenEvents@@WBA@EAAKXZ @ 0x1800D7870 (-Release@CSplashScreenEvents@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSplashScreenEvents::Release(CSplashScreenEvents *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::Release(this);
}
