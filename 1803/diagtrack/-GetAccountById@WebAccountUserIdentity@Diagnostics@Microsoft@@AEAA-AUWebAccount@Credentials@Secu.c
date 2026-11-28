/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801CD384
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x1801CDB10 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??8winrt@@YA_NAEBUhstring@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CCFC4 (--8winrt@@YA_NAEBUhstring@0@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD544 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD868 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CDD28 (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$c.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CDEA4 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        __int64 a3,
        _BYTE *a4)
{
  char v8; // di
  HSTRING *v9; // rax
  bool v10; // r14
  HSTRING *v11; // rax
  bool v12; // r14
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-10h] BYREF

  string[1] = (HSTRING)-2LL;
  v8 = 0;
  v14 = 0LL;
  v10 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v14) >= 0 )
  {
    v9 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                      &v14,
                      string);
    v8 = 1;
    if ( winrt::operator==(v9, a3) )
      v10 = 1;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    if ( string[0] )
      WindowsDeleteString(string[0]);
  }
  if ( v10 )
    goto LABEL_9;
  v12 = 0;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
         this,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v14) >= 0 )
  {
    v11 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                       &v14,
                       string);
    v8 |= 4u;
    if ( winrt::operator==(v11, a3) )
      v12 = 1;
  }
  if ( (v8 & 4) != 0 && string[0] )
    WindowsDeleteString(string[0]);
  if ( v12 )
  {
LABEL_9:
    *a4 = 1;
LABEL_10:
    *a2 = v14;
    return a2;
  }
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, a3, &v14) >= 0 )
  {
    *a4 = 0;
    goto LABEL_10;
  }
  *a2 = 0LL;
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v14);
  return a2;
}
