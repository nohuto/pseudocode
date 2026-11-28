/*
 * XREFs of ?Release@DesktopContactCardExperience@@UEAAKXZ @ 0x180213450
 * Callers:
 *     ?Release@DesktopContactCardExperience@@WBA@EAAKXZ @ 0x180105C80 (-Release@DesktopContactCardExperience@@WBA@EAAKXZ.c)
 *     ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x1801061E0 (-Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DesktopContactCardExperience::Release(
        Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(this);
}
