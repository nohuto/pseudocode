/*
 * XREFs of ??B?$require_one@UWebAccount@Credentials@Security@Windows@winrt@@UIWebAccount2@2345@@impl@winrt@@QEBA?AUIWebAccount2@Credentials@Security@Windows@2@XZ @ 0x1801CA898
 * Callers:
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x1801CAA54 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CDEA4 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::require_one<winrt::Windows::Security::Credentials::WebAccount,winrt::Windows::Security::Credentials::IWebAccount2>::operator winrt::Windows::Security::Credentials::IWebAccount2(
        void (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rcx

  v2 = *a1;
  *a2 = 0LL;
  if ( v2 )
    (**v2)(v2, &winrt::impl::guid<winrt::Windows::Security::Credentials::IWebAccount2>::value, a2);
  return a2;
}
