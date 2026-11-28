/*
 * XREFs of ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18007E7E0
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$85 @ 0x18008301F (_winrt--to_hresult_--_1_--catch$85.c)
 *     _winrt::to_hresult_::_1_::catch$87 @ 0x1800830E1 (_winrt--to_hresult_--_1_--catch$87.c)
 *     _winrt::to_hresult_::_1_::catch$88 @ 0x180083186 (_winrt--to_hresult_--_1_--catch$88.c)
 *     _winrt::to_hresult_::_1_::catch$89 @ 0x18008322B (_winrt--to_hresult_--_1_--catch$89.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x1800832D4 (-to_hstring@hstring_builder@impl@winrt@@QEAA-AUhstring@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::to_hstring<char const *,void>(_QWORD *a1, const CHAR **a2)
{
  const CHAR *v3; // rsi
  __int64 v4; // rdi
  UINT32 v5; // eax
  int cchWideChar; // ebp
  HRESULT v7; // eax
  WCHAR *charBuffer[2]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  v5 = MultiByteToWideChar(0xFDE9u, 0, v3, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    *(_OWORD *)charBuffer = 0LL;
    v7 = WindowsPreallocateStringBuffer(v5, charBuffer, (HSTRING_BUFFER *)&charBuffer[1]);
    if ( v7 < 0 )
      winrt::throw_hresult((winrt *)(unsigned int)v7);
    MultiByteToWideChar(0xFDE9u, 0, v3, v4, charBuffer[0], cchWideChar);
    winrt::impl::hstring_builder::to_hstring(charBuffer, a1);
    if ( charBuffer[1] )
      WindowsDeleteStringBuffer((HSTRING_BUFFER)charBuffer[1]);
  }
  else
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  return a1;
}
