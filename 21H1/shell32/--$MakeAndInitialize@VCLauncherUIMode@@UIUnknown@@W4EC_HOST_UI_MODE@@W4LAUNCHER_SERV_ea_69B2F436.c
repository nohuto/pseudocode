/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69B2F436
 * Callers:
 *     ?NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z @ 0x69B2F4D0 (-NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z.c)
 *     ?Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z @ 0x69B44510 (-Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69B2F3C0 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _DWORD *a1,
        int *a2,
        CSafeServiceSite **a3)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
           a3,
           a1,
           a2);
}
