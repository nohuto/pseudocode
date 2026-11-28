/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18022AF8C
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18022B6C0 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B1D4 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B448 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B8DC (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18022BA1C (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        __m128i *a3,
        _BYTE *a4)
{
  char v8; // di
  __m128i v9; // xmm6
  HSTRING *v10; // rax
  __m128i v11; // xmm1
  bool v12; // r14
  __m128i v13; // xmm6
  HSTRING *v14; // rax
  __m128i v15; // xmm1
  bool v16; // r14
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  __m128i v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  PCWSTR v21[3]; // [rsp+48h] [rbp-28h] BYREF

  v20 = -2LL;
  v8 = 0;
  v18 = 0LL;
  v12 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v18) >= 0 )
  {
    v9 = *a3;
    v10 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                       &v18,
                       &v19);
    v8 = 1;
    v11 = *(__m128i *)winrt::hstring::operator std::wstring_view(v10, v21);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v11.m128i_i64[0],
           _mm_srli_si128(v11, 8).m128i_i64[0],
           (unsigned __int16 *)v9.m128i_i64[0],
           _mm_srli_si128(v9, 8).m128i_i64[0]) )
    {
      v12 = 1;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v19);
  }
  if ( v12 )
    goto LABEL_8;
  v16 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v18) >= 0 )
  {
    v13 = *a3;
    v14 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                       &v18,
                       &v19);
    v8 |= 4u;
    v15 = *(__m128i *)winrt::hstring::operator std::wstring_view(v14, v21);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v15.m128i_i64[0],
           _mm_srli_si128(v15, 8).m128i_i64[0],
           (unsigned __int16 *)v13.m128i_i64[0],
           _mm_srli_si128(v13, 8).m128i_i64[0]) )
    {
      v16 = 1;
    }
  }
  if ( (v8 & 4) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v19);
  if ( v16 )
  {
LABEL_8:
    *a4 = 1;
LABEL_9:
    *a2 = v18;
    return a2;
  }
  v19 = *a3;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, &v19, &v18) >= 0 )
  {
    *a4 = 0;
    goto LABEL_9;
  }
  *a2 = 0LL;
  if ( v18 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v18);
  return a2;
}
