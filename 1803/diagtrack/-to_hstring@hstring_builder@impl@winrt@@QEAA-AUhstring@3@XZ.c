/*
 * XREFs of ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x1800832D4
 * Callers:
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18007E7E0 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall winrt::impl::hstring_builder::to_hstring(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // eax

  *a2 = 0LL;
  v4 = WindowsPromoteStringBuffer(*(HSTRING_BUFFER *)(a1 + 8), a2);
  if ( v4 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v4);
  *(_QWORD *)(a1 + 8) = 0LL;
  return a2;
}
