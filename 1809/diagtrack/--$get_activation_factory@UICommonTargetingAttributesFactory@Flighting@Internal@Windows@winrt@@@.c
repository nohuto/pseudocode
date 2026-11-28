/*
 * XREFs of ??$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1800EBDA8
 * Callers:
 *     ??$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@Z @ 0x1800EBC08 (--$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ??$call@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@Z @ 0x180175BF4 (--$call@AEAV_lambda_8b10c42967f52c5da704cb464dcdfe9d_@@@-$factory_cache_entry@UClientAttributes@.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CE48 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001247E (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(
        _QWORD *a1)
{
  signed int ActivationFactory_0; // eax
  HRESULT v3; // eax
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0();
  if ( ActivationFactory_0 == -2147221008 )
  {
    pCookie = 0LL;
    v3 = CoIncrementMTAUsage_0(&pCookie);
    if ( v3 < 0 )
      winrt::throw_hresult(v3);
    ActivationFactory_0 = RoGetActivationFactory_0();
  }
  if ( ActivationFactory_0 < 0 )
    winrt::throw_hresult(ActivationFactory_0);
  return a1;
}
