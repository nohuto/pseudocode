/*
 * XREFs of ??$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180256B5C
 * Callers:
 *     ??$call@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AUApplication@StateRepository@Internal@Windows@2@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@Z @ 0x1802560C8 (--$call@AEAV_lambda_4d38b115b7ada471d776127a59eb706f_@@@-$factory_cache_entry@UApplication@State.c)
 *     ??$call@AEAV_lambda_f8493eded2e02690ebb7e4c61132d9b9_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@2@AEAV_lambda_f8493eded2e02690ebb7e4c61132d9b9_@@@Z @ 0x1802565E8 (--$call@AEAV_lambda_f8493eded2e02690ebb7e4c61132d9b9_@@@-$factory_cache_entry@UApplication@State.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     RoGetActivationFactory_0 @ 0x180157295 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18015E8E5 (CoIncrementMTAUsage_0.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  int ActivationFactory_0; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IApplicationStatics>::value,
                          (__int64)&v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::Internal::StateRepository::IApplicationStatics>::value,
                            (__int64)&v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  *a1 = v6;
  return a1;
}
