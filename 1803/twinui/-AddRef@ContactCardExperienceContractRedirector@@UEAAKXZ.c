/*
 * XREFs of ?AddRef@ContactCardExperienceContractRedirector@@UEAAKXZ @ 0x1800E0780
 * Callers:
 *     ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x180068E50 (-AddRef@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBA@EAAKXZ @ 0x180068E60 (-AddRef@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x180068E70 (-AddRef@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WDA@EAAKXZ @ 0x180068E80 (-AddRef@CBrokeredLauncher@@WDA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WCI@EAAKXZ @ 0x18006AE30 (-AddRef@CBrokeredLauncher@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::AddRef(
           this,
           a2);
}
