/*
 * XREFs of ?Release@CDevicePickerExperienceManager@@UEAAKXZ @ 0x180245690
 * Callers:
 *     ?Release@CDevicePickerExperienceManager@@W7EAAKXZ @ 0x180104AE0 (-Release@CDevicePickerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBA@EAAKXZ @ 0x180104AF0 (-Release@CDevicePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBI@EAAKXZ @ 0x180104B00 (-Release@CDevicePickerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicePickerExperienceManager::Release(CDevicePickerExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(this);
}
