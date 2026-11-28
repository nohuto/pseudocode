/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18024AF10
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18024B610 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18008EF4C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B14C (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B3B0 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B7D8 (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18024B8FC (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        char **a3,
        _BYTE *a4)
{
  char v8; // di
  HSTRING *v9; // rax
  char **v10; // rax
  bool v11; // r14
  HSTRING *v12; // rax
  char **v13; // rax
  bool v14; // r14
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __m128i v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h]
  PCWSTR v19[3]; // [rsp+48h] [rbp-18h] BYREF

  v18 = -2LL;
  v8 = 0;
  v16 = 0LL;
  v11 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v16) >= 0 )
  {
    v9 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                      &v16,
                      &v17);
    v8 = 1;
    v10 = (char **)winrt::hstring::operator std::wstring_view(v9, v19);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           *v10,
           _mm_srli_si128(*(__m128i *)v10, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v11 = 1;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v17);
  }
  if ( v11 )
    goto LABEL_8;
  v14 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v16) >= 0 )
  {
    v12 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                       &v16,
                       &v17);
    v8 |= 4u;
    v13 = (char **)winrt::hstring::operator std::wstring_view(v12, v19);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           *v13,
           _mm_srli_si128(*(__m128i *)v13, 8).m128i_i64[0],
           *a3,
           _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
    {
      v14 = 1;
    }
  }
  if ( (v8 & 4) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v17);
  if ( v14 )
  {
LABEL_8:
    *a4 = 1;
LABEL_9:
    *a2 = v16;
    return a2;
  }
  v17 = *(__m128i *)a3;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, &v17, &v16) >= 0 )
  {
    *a4 = 0;
    goto LABEL_9;
  }
  *a2 = 0LL;
  if ( v16 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v16);
  return a2;
}
