/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18022B6C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18022AF8C (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x18022B154 (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18022BA1C (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *a1,
        char a2,
        __int64 *a3,
        _OWORD *a4,
        _BYTE *a5)
{
  __int64 v9; // rax
  __int64 *AccountById; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  HSTRING *v16; // rax
  __m128i v17; // xmm1
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20[2]; // [rsp+30h] [rbp-88h] BYREF
  __m128i v21; // [rsp+40h] [rbp-78h] BYREF
  __int64 v22; // [rsp+50h] [rbp-68h]
  PCWSTR v23[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    v20[0] = 0LL;
    v9 = a3[2];
    if ( v9 )
    {
      v11 = (__int64)a3;
      if ( (unsigned __int64)a3[3] >= 8 )
        v11 = *a3;
      v21.m128i_i64[0] = v11;
      v21.m128i_i64[1] = v9;
      *(__m128i *)v23 = v21;
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(a1, &v21, (__m128i *)v23, a5);
    }
    else
    {
      *a5 = 1;
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(a1, &v21);
    }
    if ( v20 != AccountById )
    {
      if ( v20[0] )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v20);
      v12 = *AccountById;
      *AccountById = 0LL;
      v20[0] = v12;
    }
    if ( v21.m128i_i64[0] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v21.m128i_i64);
    if ( v20[0] )
    {
      v16 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                         v20,
                         &v21);
      v17 = *(__m128i *)winrt::hstring::operator std::wstring_view(v16, v23);
      std::wstring::assign((char *)a3, (const void *)v17.m128i_i64[0], _mm_srli_si128(v17, 8).m128i_u64[0]);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v21);
      LOBYTE(v18) = a2;
      v19 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::WebAccountUserIdentity *, PCWSTR *, __int64 *, __int64))(*(_QWORD *)a1 + 16LL))(
              a1,
              v23,
              v20,
              v18);
      std::wstring::operator=(a4, v19);
      std::wstring::_Tidy_deallocate((__int64)v23);
      if ( v20[0] )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v20);
      result = 0LL;
    }
    else
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              69LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
              (const char *)0x525);
      if ( v20[0] )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v20);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v14);
  }
  return result;
}
