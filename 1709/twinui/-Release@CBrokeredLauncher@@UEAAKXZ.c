/*
 * XREFs of ?Release@CBrokeredLauncher@@UEAAKXZ @ 0x1801AA3B0
 * Callers:
 *     ?Release@CBrokeredLauncher@@W7EAAKXZ @ 0x180100600 (-Release@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x180100610 (-Release@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBI@EAAKXZ @ 0x180100620 (-Release@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WCI@EAAKXZ @ 0x180100630 (-Release@CBrokeredLauncher@@WCI@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WDA@EAAKXZ @ 0x180100640 (-Release@CBrokeredLauncher@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredLauncher::Release(CBrokeredLauncher *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::Release(this);
}
