/*
 * XREFs of ??$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@1@XZ @ 0x1800B1FF0
 * Callers:
 *     ?get@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B2A0C (-get@-$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x18000C646 (RoGetActivationFactory_0.c)
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18004C790 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>(
        _QWORD *a1)
{
  int ActivationFactory_0; // eax
  _QWORD v4[4]; // [rsp+28h] [rbp-50h] BYREF
  HSTRING v5; // [rsp+48h] [rbp-30h] BYREF

  v4[2] = -2LL;
  v4[3] = a1;
  v4[0] = L"Windows.Security.Authentication.OnlineId.OnlineIdSystemAuthenticator";
  v4[1] = 68LL;
  winrt::param::hstring::hstring(&v5, (__int64)v4);
  *a1 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0();
  if ( ActivationFactory_0 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)ActivationFactory_0);
  return a1;
}
