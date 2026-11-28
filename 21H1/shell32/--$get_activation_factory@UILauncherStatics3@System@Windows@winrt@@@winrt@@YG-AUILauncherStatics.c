/*
 * XREFs of ??$get_activation_factory@UILauncherStatics3@System@Windows@winrt@@@winrt@@YG?AUILauncherStatics3@System@Windows@0@ABUhstring@param@0@@Z @ 0x6998A085
 * Callers:
 *     ??$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QAE?AU?$IAsyncOperation@_N@Foundation@Windows@2@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@Z @ 0x69989F0D (--$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@-$factory_cache_entry@ULauncher@System@Wi.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _RoGetActivationFactory@12 @ 0x6997D247 (_RoGetActivationFactory@12.c)
 *     _WINRT_CoIncrementMTAUsage@4 @ 0x699815F1 (_WINRT_CoIncrementMTAUsage@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

_DWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::ILauncherStatics3>(_DWORD *a1, int *a2)
{
  int ActivationFactory; // eax
  _DWORD *result; // eax
  CO_MTA_USAGE_COOKIE pCookie; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  ActivationFactory = RoGetActivationFactory(
                        *a2,
                        (int)winrt::impl::guid_storage<winrt::Windows::System::ILauncherStatics3>::value,
                        (int)&v7);
  if ( ActivationFactory == -2147221008 )
  {
    WINRT_CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(
                          *a2,
                          (int)winrt::impl::guid_storage<winrt::Windows::System::ILauncherStatics3>::value,
                          (int)&v7);
  }
  winrt::check_hresult(ActivationFactory);
  result = a1;
  *a1 = v7;
  return result;
}
