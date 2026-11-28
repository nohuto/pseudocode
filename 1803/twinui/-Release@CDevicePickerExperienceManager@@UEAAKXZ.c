/*
 * XREFs of ?Release@CDevicePickerExperienceManager@@UEAAKXZ @ 0x18019A560
 * Callers:
 *     ?Release@CDevicePickerExperienceManager@@W7EAAKXZ @ 0x18006D460 (-Release@CDevicePickerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBA@EAAKXZ @ 0x18006D470 (-Release@CDevicePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBI@EAAKXZ @ 0x18006D480 (-Release@CDevicePickerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicePickerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(this);
}
