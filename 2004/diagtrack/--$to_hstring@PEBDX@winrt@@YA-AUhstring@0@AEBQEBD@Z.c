/*
 * XREFs of ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18018D8B4
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$17 @ 0x1802BA20E (_winrt--to_hresult_--_1_--catch$17.c)
 *     _winrt::to_hresult_::_1_::catch$19 @ 0x1802BA2CF (_winrt--to_hresult_--_1_--catch$19.c)
 *     _winrt::to_hresult_::_1_::catch$20 @ 0x1802BA35E (_winrt--to_hresult_--_1_--catch$20.c)
 *     _winrt::to_hresult_::_1_::catch$21 @ 0x1802BA3ED (_winrt--to_hresult_--_1_--catch$21.c)
 * Callees:
 *     MultiByteToWideChar_0 @ 0x18015EFB4 (MultiByteToWideChar_0.c)
 *     WindowsDeleteStringBuffer_0 @ 0x1801672AB (WindowsDeleteStringBuffer_0.c)
 *     ??0hstring_builder@impl@winrt@@QEAA@I@Z @ 0x18018DDF8 (--0hstring_builder@impl@winrt@@QEAA@I@Z.c)
 *     ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x180190F08 (-to_hstring@hstring_builder@impl@winrt@@QEAA-AUhstring@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::to_hstring<char const *,void>(_QWORD *a1, const CHAR **a2)
{
  const CHAR *v3; // rsi
  __int64 v4; // rdi
  UINT32 v5; // eax
  int cchWideChar; // ebp
  LPWSTR charBuffer; // [rsp+30h] [rbp-18h] BYREF
  HSTRING_BUFFER bufferHandle; // [rsp+38h] [rbp-10h]

  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  v5 = MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    winrt::impl::hstring_builder::hstring_builder(&charBuffer, v5);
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
