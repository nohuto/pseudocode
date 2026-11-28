/*
 * XREFs of ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18008E074
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$25 @ 0x180093839 (_winrt--to_hresult_--_1_--catch$25.c)
 *     _winrt::to_hresult_::_1_::catch$27 @ 0x180093902 (_winrt--to_hresult_--_1_--catch$27.c)
 *     _winrt::to_hresult_::_1_::catch$28 @ 0x1800939A2 (_winrt--to_hresult_--_1_--catch$28.c)
 *     _winrt::to_hresult_::_1_::catch$29 @ 0x180093A42 (_winrt--to_hresult_--_1_--catch$29.c)
 * Callees:
 *     MultiByteToWideChar_0 @ 0x18000CF60 (MultiByteToWideChar_0.c)
 *     WindowsDeleteStringBuffer_0 @ 0x18001296D (WindowsDeleteStringBuffer_0.c)
 *     ??0hstring_builder@impl@winrt@@QEAA@I@Z @ 0x18008E784 (--0hstring_builder@impl@winrt@@QEAA@I@Z.c)
 *     ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x180093B00 (-to_hstring@hstring_builder@impl@winrt@@QEAA-AUhstring@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::to_hstring<char const *,void>(_QWORD *a1, const CHAR **a2)
{
  const CHAR *v3; // rsi
  __int64 v4; // rdi
  int cchWideChar; // ebp
  LPWSTR charBuffer; // [rsp+38h] [rbp-20h] BYREF
  HSTRING_BUFFER bufferHandle; // [rsp+40h] [rbp-18h]

  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  cchWideChar = MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, 0LL, 0);
  if ( cchWideChar )
  {
    winrt::impl::hstring_builder::hstring_builder(&charBuffer, cchWideChar);
    MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, charBuffer, cchWideChar);
    winrt::impl::hstring_builder::to_hstring(&charBuffer, a1);
    if ( bufferHandle )
      WindowsDeleteStringBuffer_0(bufferHandle);
  }
  else
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  return a1;
}
