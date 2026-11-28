/*
 * XREFs of ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024690C
 * Callers:
 *     ??0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180244DF8 (--0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024561C (--0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180245DE8 (--0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x1800158D4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider____cdecl(void)___lambda_30f51d7baa6ebc8bab053e5cff3d4765__void_ @ 0x180021330 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Security--Credentials-.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180021A6C (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 *v6; // rdi
  __int64 v7; // rax
  __int64 v9[4]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v10[8]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v9[1] = -2LL;
  v9[2] = (__int64)a1;
  *a1 = &Microsoft::Diagnostics::WebAccountUserIdentity::`vftable';
  v3 = a1 + 1;
  a1[1] = 0LL;
  std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider____cdecl_void____lambda_30f51d7baa6ebc8bab053e5cff3d4765__void_(
    v10,
    a2);
  v6 = (__int64 *)Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccountProvider>(
                    (__int64)v9,
                    (__int64)v10,
                    v4,
                    1u);
  if ( v3 != v6 )
  {
    if ( *v3 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v3);
    v7 = *v6;
    *v6 = 0LL;
    *v3 = v7;
  }
  if ( v9[0] )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v9);
  std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
    (__int64)v10,
    v5);
  if ( !*v3 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      30LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)0x4B4);
    __debugbreak();
  }
  return a1;
}
