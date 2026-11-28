/*
 * XREFs of _winrt::impl::concat_hstring_::_1_::dtor$0 @ 0x1801CBF6A
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x18002E870 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::concat_hstring_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::hstring::~hstring(*(HSTRING **)(a2 + 64));
  }
}
