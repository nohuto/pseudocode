/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ @ 0x1801B88F0
 * Callers:
 *     _wil::details::MaybeGetExceptionString_::_1_::dtor$0 @ 0x1801B9957 (_wil--details--MaybeGetExceptionString_--_1_--dtor$0.c)
 *     _ResolveHostShellExecute_::_1_::dtor$4 @ 0x1801DEF05 (_ResolveHostShellExecute_--_1_--dtor$4.c)
 * Callees:
 *     WindowsDeleteString_0 @ 0x180113431 (WindowsDeleteString_0.c)
 */

void __fastcall winrt::hstring::~hstring(HSTRING *this)
{
  HSTRING v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    WindowsDeleteString_0(v2);
    *this = 0LL;
  }
}
