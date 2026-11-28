/*
 * XREFs of ??$get_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@winrt@@YG?AUIHostShellExecuteStatics@System@Internal@Windows@0@ABUhstring@param@0@@Z @ 0x69983A93
 * Callers:
 *     ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9 (--$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@-$factory_cache_entry@UHostShellExecute@S.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _RoGetActivationFactory@12 @ 0x6997D247 (_RoGetActivationFactory@12.c)
 *     _WINRT_CoIncrementMTAUsage@4 @ 0x699815F1 (_WINRT_CoIncrementMTAUsage@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

_DWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::System::IHostShellExecuteStatics>(
        _DWORD *a1,
        int *a2)
{
  int ActivationFactory; // eax
  _DWORD *result; // eax
  CO_MTA_USAGE_COOKIE pCookie; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  ActivationFactory = RoGetActivationFactory(
                        *a2,
                        (int)winrt::impl::guid_storage<winrt::Windows::Internal::System::IHostShellExecuteStatics>::value,
                        (int)&v7);
  if ( ActivationFactory == -2147221008 )
  {
    WINRT_CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(
                          *a2,
                          (int)winrt::impl::guid_storage<winrt::Windows::Internal::System::IHostShellExecuteStatics>::value,
                          (int)&v7);
  }
  winrt::check_hresult(ActivationFactory);
  result = a1;
  *a1 = v7;
  return result;
}
