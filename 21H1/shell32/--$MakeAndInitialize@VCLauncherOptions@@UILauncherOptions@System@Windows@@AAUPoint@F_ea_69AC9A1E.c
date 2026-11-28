/*
 * XREFs of ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AAUPoint@Foundation@4@AAUtagRECT@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@012@AAUPoint@Foundation@Windows@@AAUtagRECT@@@Z @ 0x69AC9A1E
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z @ 0x69ACD06A (-_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AAUPoint@Foundation@4@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAUILauncherOptions@System@Windows@@AAUPoint@Foundation@5@AAUtagRECT@@@Z @ 0x69AC999A (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AAUPoint@Foundation@4@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,Windows::System::ILauncherOptions,Windows::Foundation::Point &,tagRECT &>(
        _DWORD *a1,
        int a2,
        int *a3)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,Windows::System::ILauncherOptions,Windows::Foundation::Point &,tagRECT &>(
           a3,
           a1,
           a2);
}
