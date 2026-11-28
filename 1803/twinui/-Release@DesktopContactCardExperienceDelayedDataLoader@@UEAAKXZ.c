/*
 * XREFs of ?Release@DesktopContactCardExperienceDelayedDataLoader@@UEAAKXZ @ 0x18000B380
 * Callers:
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ @ 0x18006AF10 (-Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ.c)
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ @ 0x18006E8C0 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::Release(
        DesktopContactCardExperienceDelayedDataLoader *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(this);
}
