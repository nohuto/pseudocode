/*
 * XREFs of ?_Add_char_to_bitmap@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x180185180
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801860E0 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18018654C (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

int __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 v2; // di
  __int64 v4; // rsi
  _BYTE *v5; // r8
  void *v6; // rbx
  unsigned __int64 v7; // rdx
  int result; // eax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_BYTE **)(v4 + 40);
  if ( !v5 )
  {
    v6 = operator new(0x20uLL);
    memset_0(v6, 0, 0x20uLL);
    v5 = v6;
    *(_QWORD *)(v4 + 40) = v6;
  }
  v7 = (unsigned __int64)v2 >> 3;
  result = (unsigned __int8)v5[v7] | (1 << (v2 & 7));
  v5[v7] = result;
  return result;
}
