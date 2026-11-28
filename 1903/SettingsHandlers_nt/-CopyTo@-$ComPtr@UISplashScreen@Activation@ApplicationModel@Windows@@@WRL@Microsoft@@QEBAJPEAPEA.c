/*
 * XREFs of ?CopyTo@?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1800887CC
 * Callers:
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1801E1820 (-get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800425B4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen>::CopyTo(
        __int64 *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  *a2 = *a1;
  return 0LL;
}
