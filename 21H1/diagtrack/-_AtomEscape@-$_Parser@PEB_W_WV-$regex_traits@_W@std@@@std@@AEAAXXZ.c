/*
 * XREFs of ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18008490C
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180084484 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x180084014 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180084A2C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x180084BBC (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180084CDC (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800850E0 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(__int64 a1)
{
  char result; // al
  unsigned __int64 v3; // rdi
  int v4; // eax
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
  {
    goto LABEL_9;
  }
  if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(a1) )
    return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
             a1 + 64,
             *(unsigned __int16 *)(a1 + 116));
  if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
    || (result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(a1, 1)) == 0 )
  {
    while ( 1 )
    {
      std::_Xregex_error(2LL);
      __debugbreak();
LABEL_9:
      v3 = *(int *)(a1 + 116);
      v4 = *(_DWORD *)(a1 + 128);
      if ( (_DWORD)v3 )
        break;
      if ( (v4 & 0x100000) != 0 )
        return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
                 a1 + 64,
                 *(unsigned __int16 *)(a1 + 116));
    }
    if ( (v4 & 0x200) != 0 && (unsigned int)v3 > 9
      || *(unsigned int *)(a1 + 24) < v3
      || *(_QWORD *)(a1 + 56) <= v3
      || ((1 << (v3 & 0x1F)) & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * (v3 >> 5))) == 0 )
    {
      std::_Xregex_error(3LL);
      __debugbreak();
      JUMPOUT(0x180084A25LL);
    }
    v5 = operator new(0x28uLL);
    v5[3] = 0;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &std::_Node_capture::`vftable';
    v5[2] = 15;
    v5[8] = v3;
    return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1 + 64, v5);
  }
  return result;
}
