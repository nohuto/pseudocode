/*
 * XREFs of ??0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@456@AEBUhstring@param@6@1AEBW4WebTokenRequestPromptType@123456@@Z @ 0x1801CB100
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801CB350 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@0@XZ @ 0x1801CAFC8 (--$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows_ea_1801CAFC8.c)
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x1801CB1FC (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest *__fastcall winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest(
        winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest *this,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2,
        const struct winrt::param::hstring *a3,
        const struct winrt::param::hstring *a4,
        const enum winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestPromptType *a5)
{
  int v6; // edi
  int v7; // esi
  int v9; // eax
  winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = this;
  v6 = (int)a3;
  v7 = (int)a2;
  v9 = winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>((__int64)&v11);
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::CreateWithPromptType(
    v9,
    (_DWORD)this,
    v7,
    v6,
    (__int64)a4,
    (__int64)a5);
  if ( v11 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&v11);
  return this;
}
