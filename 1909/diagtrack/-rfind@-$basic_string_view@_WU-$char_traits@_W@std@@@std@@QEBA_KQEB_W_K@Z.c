/*
 * XREFs of ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18019C790
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180045D88 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

__int64 __fastcall std::wstring_view::rfind(char **a1)
{
  __int64 v1; // r11
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rcx
  char *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  char *i; // rbx

  v1 = -1LL;
  v2 = -1LL;
  do
    ++v2;
  while ( asc_1802AA0F8[v2] );
  v4 = (unsigned __int64)a1[1];
  v5 = *a1;
  if ( v2 )
  {
    if ( v2 <= v4 )
    {
      v6 = v4 - v2;
      v7 = -1LL;
      if ( v6 != -1 )
        v7 = v6;
      for ( i = &v5[2 * v7];
            *(_WORD *)i != asc_1802AA0F8[0] || (unsigned int)std::_WChar_traits<wchar_t>::compare(i, (char *)L"\\", v2);
            i -= 2 )
      {
        if ( i == v5 )
          return v1;
      }
      return (i - v5) >> 1;
    }
  }
  else if ( v4 != -1LL )
  {
    return v4;
  }
  return v1;
}
