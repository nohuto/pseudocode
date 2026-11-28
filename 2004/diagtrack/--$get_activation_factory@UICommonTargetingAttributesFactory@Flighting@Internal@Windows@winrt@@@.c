/*
 * XREFs of ??$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18012DE08
 * Callers:
 *     ??$call@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@Z @ 0x1802095E0 (--$call@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@-$factory_cache_entry@UClientAttributes@.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     RoGetActivationFactory_0 @ 0x18015FD30 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x180167245 (CoIncrementMTAUsage_0.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(
        _QWORD *a1,
        _QWORD *a2)
{
  int ActivationFactory_0; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          &winrt::impl::guid_storage<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::value,
                          &v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            &winrt::impl::guid_storage<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::value,
                            &v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  *a1 = v6;
  return a1;
}
