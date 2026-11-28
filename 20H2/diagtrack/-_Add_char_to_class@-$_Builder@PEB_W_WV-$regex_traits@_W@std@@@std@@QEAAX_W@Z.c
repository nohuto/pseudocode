/*
 * XREFs of ?_Add_char_to_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x180014D14
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180014B24 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180014DA8 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x180210358 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 */

int __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_class(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 v2; // di
  __int64 v4; // rbx
  _OWORD *v5; // r8
  unsigned __int64 v6; // rdx
  int result; // eax

  v2 = a2;
  if ( (unsigned __int16)a2 >= 0x100u )
    return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array();
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_OWORD **)(v4 + 40);
  if ( !v5 )
  {
    v5 = operator new(0x20uLL);
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_QWORD *)(v4 + 40) = v5;
  }
  v6 = (unsigned __int64)v2 >> 3;
  result = *((unsigned __int8 *)v5 + v6) | (1 << (v2 & 7));
  *((_BYTE *)v5 + v6) = result;
  return result;
}
