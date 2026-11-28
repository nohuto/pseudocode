/*
 * XREFs of ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1801CCE58
 * Callers:
 *     ??$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801CA670 (--$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VA.c)
 *     ??$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801CA6E4 (--$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_.c)
 *     ??$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801CA758 (--$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800508B0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18007F210 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@XZ @ 0x1801CAE90 (--$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Sec_ea_1801CAE90.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@U?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@78@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1801CC81C (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@0@Z @ 0x1801CD300 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::WebAccountUserIdentity *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        const unsigned __int16 *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 *v6; // rdi
  __int64 v8; // [rsp+38h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-31h] BYREF
  __int64 v10; // [rsp+48h] [rbp-29h] BYREF
  __int64 v11[3]; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v12[4]; // [rsp+68h] [rbp-9h] BYREF
  HSTRING v13[4]; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v11[1] = -2LL;
  v11[2] = (__int64)this;
  *(_QWORD *)this = &Microsoft::Diagnostics::WebAccountUserIdentity::`vftable';
  v3 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  winrt::param::hstring::hstring(v12, a2);
  winrt::param::hstring::hstring(v13, L"https://login.microsoft.com");
  v4 = winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>((__int64)v11);
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
    v4,
    &v9,
    v13,
    v12);
  if ( v11[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(v11);
  v8 = v9;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  v6 = Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccountProvider>(
         &v10,
         &v8,
         v5,
         1u);
  if ( v3 != v6 )
  {
    if ( *v3 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(v3);
    *v3 = *v6;
    *v6 = 0LL;
  }
  if ( v10 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v10);
  if ( !*v3 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      32LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)0x4B4);
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v9);
  return this;
}
