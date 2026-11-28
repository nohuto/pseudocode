/*
 * XREFs of ??$get_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1801B4328
 * Callers:
 *     ??$call@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@Z @ 0x18012660C (--$call@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@-$factory_cache_entry@UOnlineIdSystemAut.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     RoGetActivationFactory_0 @ 0x180157295 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18015E8E5 (CoIncrementMTAUsage_0.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  int ActivationFactory_0; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0(
                          *a2,
                          (__int64)&winrt::impl::guid_storage<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::value,
                          (__int64)&v6);
  if ( ActivationFactory_0 == -2147221008 )
  {
    CoIncrementMTAUsage_0(&pCookie);
    ActivationFactory_0 = RoGetActivationFactory_0(
                            *a2,
                            (__int64)&winrt::impl::guid_storage<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::value,
                            (__int64)&v6);
  }
  winrt::check_hresult(ActivationFactory_0);
  *a1 = v6;
  return a1;
}
