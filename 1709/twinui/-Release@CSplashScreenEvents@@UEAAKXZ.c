/*
 * XREFs of ?Release@CSplashScreenEvents@@UEAAKXZ @ 0x1804099A0
 * Callers:
 *     ?Release@CSplashScreenEvents@@W7EAAKXZ @ 0x180104E80 (-Release@CSplashScreenEvents@@W7EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBA@EAAKXZ @ 0x180104E90 (-Release@CSharePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x180104EA0 (-Release@CSharePickerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSplashScreenEvents::Release(CSplashScreenEvents *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::Release(this);
}
