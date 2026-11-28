/*
 * XREFs of ?Release@CSharePickerExperienceManager@@UEAAKXZ @ 0x1801FADE0
 * Callers:
 *     ?Release@CSharePickerExperienceManager@@W7EAAKXZ @ 0x1800BA9D0 (-Release@CSharePickerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBA@EAAKXZ @ 0x1800BA9E0 (-Release@CSharePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x1800BA9F0 (-Release@CSharePickerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSharePickerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::Release(this);
}
