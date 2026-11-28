/*
 * XREFs of ??$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800D45E8
 * Callers:
 *     ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x1800D42BC (--$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CE48 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001247E (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>(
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
