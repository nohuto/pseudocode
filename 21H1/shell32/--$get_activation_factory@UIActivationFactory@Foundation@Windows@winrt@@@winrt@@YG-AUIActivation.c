/*
 * XREFs of ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YG?AUIActivationFactory@Foundation@Windows@0@ABUhstring@param@0@@Z @ 0x69983A27
 * Callers:
 *     ??$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QAE?AUHostShellExecuteRequest@System@Internal@Windows@2@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@Z @ 0x699837AC (--$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@-$factory_cache_entry@UHostShellExecuteRe.c)
 *     ??$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QAE?AUFolderLauncherOptions@System@Windows@2@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@Z @ 0x69989DE0 (--$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@-$factory_cache_entry@UFolderLauncherOpti.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _RoGetActivationFactory@12 @ 0x6997D247 (_RoGetActivationFactory@12.c)
 *     _WINRT_CoIncrementMTAUsage@4 @ 0x699815F1 (_WINRT_CoIncrementMTAUsage@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

_DWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(_DWORD *a1, int *a2)
{
  int ActivationFactory; // eax
  _DWORD *result; // eax
  CO_MTA_USAGE_COOKIE pCookie; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  ActivationFactory = RoGetActivationFactory(
                        *a2,
                        (int)winrt::impl::guid_storage<winrt::Windows::Foundation::IActivationFactory>::value,
                        (int)&v7);
  if ( ActivationFactory == -2147221008 )
  {
    WINRT_CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(
                          *a2,
                          (int)winrt::impl::guid_storage<winrt::Windows::Foundation::IActivationFactory>::value,
                          (int)&v7);
  }
  winrt::check_hresult(ActivationFactory);
  result = a1;
  *a1 = v7;
  return result;
}
