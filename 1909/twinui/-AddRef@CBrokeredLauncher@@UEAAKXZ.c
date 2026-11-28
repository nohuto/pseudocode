/*
 * XREFs of ?AddRef@CBrokeredLauncher@@UEAAKXZ @ 0x1800AF4E0
 * Callers:
 *     ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x1800D03C0 (-AddRef@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBA@EAAKXZ @ 0x1800D03D0 (-AddRef@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1800D03E0 (-AddRef@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WCA@EAAKXZ @ 0x1800D03F0 (-AddRef@CBrokeredLauncher@@WCA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WDA@EAAKXZ @ 0x1800D0400 (-AddRef@CBrokeredLauncher@@WDA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WDI@EAAKXZ @ 0x1800D0410 (-AddRef@CBrokeredLauncher@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredLauncher::AddRef(CBrokeredLauncher *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::AddRef(this);
}
