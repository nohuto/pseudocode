/*
 * XREFs of ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B448
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18022AF8C (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x18022B154 (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180017BA4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl(void)___lambda_e46df9d99bb5b355c74a5a8db2309748__void_ @ 0x1800280CC (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Security-_ea_1800280CC.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18002844C (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18005F4F0 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800785BC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x18009C8F0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        struct winrt::Windows::Security::Credentials::WebAccount *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // esi
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // esi
  const char *v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-98h] BYREF
  __int64 v15; // [rsp+38h] [rbp-90h] BYREF
  void *v16[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+60h] [rbp-68h]
  _BYTE v19[64]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v18 = -2LL;
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v16[0] = 0LL;
    try
    {
      v7 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 176LL))();
      v8 = v7;
      if ( v7 >= 0 )
      {
        *(_QWORD *)&v17 = this;
        *((_QWORD *)&v17 + 1) = v16;
        std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl_void____lambda_e46df9d99bb5b355c74a5a8db2309748__void_(
          (__int64)v19,
          &v17);
        Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccount>(
          (__int64)&v15,
          (__int64)v19,
          v10,
          1u);
        std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
          (__int64)v19,
          v11);
        v12 = v15;
        if ( v15 )
        {
          if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)&v15 )
          {
            if ( *(_QWORD *)a2 )
            {
              winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)a2);
              v12 = v15;
            }
            *(_QWORD *)a2 = v12;
            winrt::Windows::Foundation::IUnknown::add_ref(a2);
          }
          winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>(v16);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          result = 0LL;
        }
        else
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  168LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                  (const char *)0x525);
          winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>(v16);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)(unsigned int)v7);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>(v16);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
        result = v8;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xAE,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                             v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)v4);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
    return v5;
  }
  return result;
}
