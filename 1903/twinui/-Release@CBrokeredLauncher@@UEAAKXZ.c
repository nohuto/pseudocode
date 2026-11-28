/*
 * XREFs of ?Release@CBrokeredLauncher@@UEAAKXZ @ 0x1800AC9F0
 * Callers:
 *     ?Release@CBrokeredLauncher@@W7EAAKXZ @ 0x1800CCB50 (-Release@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x1800CCB60 (-Release@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1800CCB70 (-Release@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WCA@EAAKXZ @ 0x1800CCB80 (-Release@CBrokeredLauncher@@WCA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WDA@EAAKXZ @ 0x1800CCB90 (-Release@CBrokeredLauncher@@WDA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WDI@EAAKXZ @ 0x1800CCBA0 (-Release@CBrokeredLauncher@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CBrokeredLauncher::Release(CBrokeredLauncher *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::Release(this);
}
