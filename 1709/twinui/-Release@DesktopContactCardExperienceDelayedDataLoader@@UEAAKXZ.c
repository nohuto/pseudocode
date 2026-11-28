/*
 * XREFs of ?Release@DesktopContactCardExperienceDelayedDataLoader@@UEAAKXZ @ 0x180213460
 * Callers:
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ @ 0x180102580 (-Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ.c)
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAKXZ @ 0x180102590 (-Release@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::Release(
        DesktopContactCardExperienceDelayedDataLoader *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase> *)this);
}
