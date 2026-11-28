/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x180125300
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180124E6C (--4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x1801254D4 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18012550C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x180125534 (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180125DB0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1802705B8 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        char a2,
        char *a3,
        __int64 a4,
        _BYTE *a5)
{
  char *v9; // rax
  __int64 *BestAccount; // rsi
  const char *v11; // r9
  void (__fastcall ***v12)(_QWORD, void *, char **); // rcx
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rax
  char *v17; // rcx
  __int64 *AccountById; // rax
  void (__fastcall ***v19)(_QWORD, void *, char **); // [rsp+30h] [rbp-78h] BYREF
  char *v20; // [rsp+38h] [rbp-70h] BYREF
  char *v21; // [rsp+40h] [rbp-68h] BYREF
  char *v22[4]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v19 = 0LL;
    v9 = (char *)*((_QWORD *)a3 + 2);
    if ( v9 )
    {
      v17 = a3;
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        v17 = *(char **)a3;
      v22[0] = v17;
      v22[1] = v9;
      AccountById = (__int64 *)Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(this);
      winrt::Windows::System::UserWatcher::operator=((__int64 *)&v19, AccountById);
    }
    else
    {
      *a5 = 1;
      BestAccount = (__int64 *)Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(this, &v20, a3, a5);
      if ( &v19 != (void (__fastcall ****)(_QWORD, void *, char **))BestAccount )
      {
        if ( v19 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
        v12 = (void (__fastcall ***)(_QWORD, void *, char **))*BestAccount;
        *BestAccount = 0LL;
        v19 = v12;
      }
    }
    if ( v20 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
    if ( v19 )
    {
      v21 = 0LL;
      v20 = 0LL;
      (**v19)(v19, &winrt::impl::guid_storage<winrt::Windows::Security::Credentials::IWebAccount2>::value, &v20);
      v22[0] = v20;
      v14 = (*(unsigned int (__fastcall **)(char *, char **))(*(_QWORD *)v20 + 48LL))(v20, &v21);
      winrt::check_hresult(v14);
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v22);
      v22[0] = v21;
      std::wstring::assign<winrt::hstring,void>(a3);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v22);
      LOBYTE(v15) = a2;
      v16 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::WebAccountUserIdentity *, char **, void (__fastcall ****)(_QWORD, void *, char **), __int64))(*(_QWORD *)this + 16LL))(
              this,
              v22,
              &v19,
              v15);
      std::wstring::operator=(a4, v16);
      std::wstring::_Tidy_deallocate(v22);
      if ( v19 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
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
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v11);
  }
  return result;
}
