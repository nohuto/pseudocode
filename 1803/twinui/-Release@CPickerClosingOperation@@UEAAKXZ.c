/*
 * XREFs of ?Release@CPickerClosingOperation@@UEAAKXZ @ 0x180204370
 * Callers:
 *     ?Release@DesktopContactCardExperience@@WBA@EAAKXZ @ 0x18006AF00 (-Release@DesktopContactCardExperience@@WBA@EAAKXZ.c)
 *     ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x180071160 (-Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(this);
}
