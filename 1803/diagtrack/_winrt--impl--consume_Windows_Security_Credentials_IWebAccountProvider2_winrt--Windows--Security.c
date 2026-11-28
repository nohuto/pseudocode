/*
 * XREFs of _winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2_winrt::Windows::Security::Credentials::WebAccountProvider_::Authority_::_1_::dtor$0 @ 0x1801CD1D3
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x18002E870 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2_winrt::Windows::Security::Credentials::WebAccountProvider_::Authority_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::hstring::~hstring(*(HSTRING **)(a2 + 72));
  }
}
