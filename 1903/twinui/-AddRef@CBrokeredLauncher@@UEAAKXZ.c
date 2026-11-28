/*
 * XREFs of ?AddRef@CBrokeredLauncher@@UEAAKXZ @ 0x1800AD640
 * Callers:
 *     ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x1800CBC50 (-AddRef@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBA@EAAKXZ @ 0x1800CBC60 (-AddRef@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1800CBC70 (-AddRef@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WCA@EAAKXZ @ 0x1800CBC80 (-AddRef@CBrokeredLauncher@@WCA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WDA@EAAKXZ @ 0x1800CBC90 (-AddRef@CBrokeredLauncher@@WDA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WDI@EAAKXZ @ 0x1800CBCA0 (-AddRef@CBrokeredLauncher@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CBrokeredLauncher::AddRef(CBrokeredLauncher *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::AddRef(this);
}
