/*
 * XREFs of ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B7D8
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18024AF10 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180015AC4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl(void)___lambda_875bdfb6646c871843bc86f294932b48__void_ @ 0x18002BB4C (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Security-_ea_18002BB4C.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18002BF10 (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180093358 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  const char *v6; // r9
  __int64 v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-88h] BYREF
  __int64 v10; // [rsp+40h] [rbp-78h]
  __int128 v11; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v12[64]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v10 = -2LL;
  *(_QWORD *)&v9 = a1;
  *((_QWORD *)&v9 + 1) = a2;
  v11 = v9;
  std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount____cdecl_void____lambda_875bdfb6646c871843bc86f294932b48__void_(
    (__int64)v12,
    &v11);
  try
  {
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccount>(
      (__int64)&v9,
      (__int64)v12,
      v4,
      1u);
    std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
      (__int64)v12,
      v5);
    v7 = v9;
    if ( (_QWORD)v9 )
    {
      if ( a3 != (__int64 *)&v9 )
      {
        if ( *a3 )
        {
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(a3);
          v7 = v9;
        }
        *a3 = v7;
        winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)a3);
        v7 = v9;
      }
      if ( v7 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v9);
      result = 0LL;
    }
    else
    {
      result = 2147943717LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v6);
  }
  return result;
}
