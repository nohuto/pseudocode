/*
 * XREFs of ?Release@CBrokeredLauncher@@UEAAKXZ @ 0x180141B80
 * Callers:
 *     ?Release@CBrokeredLauncher@@W7EAAKXZ @ 0x1800B67E0 (-Release@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x1800B67F0 (-Release@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1800B6800 (-Release@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WCA@EAAKXZ @ 0x1800B6810 (-Release@CBrokeredLauncher@@WCA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WDA@EAAKXZ @ 0x1800B6820 (-Release@CBrokeredLauncher@@WDA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WDI@EAAKXZ @ 0x1800B6830 (-Release@CBrokeredLauncher@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredLauncher::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::Release(
           this,
           a2);
}
