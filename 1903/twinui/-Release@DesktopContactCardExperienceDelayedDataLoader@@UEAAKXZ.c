/*
 * XREFs of ?Release@DesktopContactCardExperienceDelayedDataLoader@@UEAAKXZ @ 0x1801D2C20
 * Callers:
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ @ 0x1800CE500 (-Release@DesktopContactCardExperienceDelayedDataLoader@@W7EAAKXZ.c)
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAKXZ @ 0x1800CE510 (-Release@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::Release(
        wil::details::EventInvocationContext<1> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(this);
}
