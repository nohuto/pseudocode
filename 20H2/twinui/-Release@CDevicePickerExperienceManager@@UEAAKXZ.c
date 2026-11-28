/*
 * XREFs of ?Release@CDevicePickerExperienceManager@@UEAAKXZ @ 0x1801EBB90
 * Callers:
 *     ?Release@CDevicePickerExperienceManager@@W7EAAKXZ @ 0x1800D2980 (-Release@CDevicePickerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBA@EAAKXZ @ 0x1800D2990 (-Release@CDevicePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WBI@EAAKXZ @ 0x1800D29A0 (-Release@CDevicePickerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicePickerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(this);
}
