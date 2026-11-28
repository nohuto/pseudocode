/*
 * XREFs of ?Release@CPickerClosingOperation@@UEAAKXZ @ 0x1801D16D0
 * Callers:
 *     ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x1800D2B40 (-Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ.c)
 *     ?Release@DesktopContactCardExperience@@WBA@EAAKXZ @ 0x1800D2B50 (-Release@DesktopContactCardExperience@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(this);
}
