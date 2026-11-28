/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18024B610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x18008D3C0 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18024AF10 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x18024B0CC (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18024B8FC (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *a1,
        char a2,
        char *a3,
        _OWORD *a4,
        _BYTE *a5)
{
  __int64 v9; // rax
  __int64 *AccountById; // rsi
  const char *v11; // r9
  char *v12; // rcx
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18[2]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v19; // [rsp+40h] [rbp-78h] BYREF
  __int64 v20; // [rsp+50h] [rbp-68h]
  _OWORD v21[2]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    v18[0] = 0LL;
    v9 = *((_QWORD *)a3 + 2);
    if ( v9 )
    {
      v12 = a3;
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        v12 = *(char **)a3;
      *(_QWORD *)&v19 = v12;
      *((_QWORD *)&v19 + 1) = v9;
      v21[0] = v19;
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(a1, &v19, (char **)v21, a5);
    }
    else
    {
      *a5 = 1;
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(a1, &v19);
    }
    if ( v18 != AccountById )
    {
      if ( v18[0] )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v18);
      v13 = *AccountById;
      *AccountById = 0LL;
      v18[0] = v13;
    }
    if ( (_QWORD)v19 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v19);
    if ( v18[0] )
    {
      v15 = winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
              v18,
              &v19);
      std::wstring::assign<winrt::hstring,void>(a3, v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v19);
      LOBYTE(v16) = a2;
      v17 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::WebAccountUserIdentity *, _OWORD *, __int64 *, __int64))(*(_QWORD *)a1 + 16LL))(
              a1,
              v21,
              v18,
              v16);
      std::wstring::operator=(a4, v17);
      std::wstring::_Tidy_deallocate((__int64)v21);
      if ( v18[0] )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v18);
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
                           (void *)0x49,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v11);
  }
  return result;
}
