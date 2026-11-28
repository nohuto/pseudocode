/*
 * XREFs of ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180144EF8
 * Callers:
 *     ??0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1898 (--0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800A3410 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18026EE70 (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v9[2]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v10[7]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v9[1] = (__int64)a1;
  *a1 = &Microsoft::Diagnostics::WebAccountUserIdentity::`vftable';
  v4 = a1 + 1;
  a1[1] = 0LL;
  v10[0] = off_1802D6500;
  v10[1] = a2;
  v11 = v10;
  v5 = (__int64 *)Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccountProvider>(
                    v9,
                    v10,
                    a3,
                    1LL);
  if ( v4 != v5 )
  {
    if ( *v4 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v4);
    v6 = *v5;
    *v5 = 0LL;
    *v4 = v6;
  }
  if ( v9[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v9);
  if ( v11 )
  {
    v7 = v10;
    LOBYTE(v7) = v11 != v10;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v11 + 32LL))(v11, v7);
  }
  if ( !*v4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)0x4B4);
    JUMPOUT(0x180145003LL);
  }
  return a1;
}
