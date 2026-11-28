/*
 * XREFs of ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180185DF4
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180185C24 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x180185428 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x18018651C (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1801865C8 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180186B20 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180187E5C (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(__int64 a1)
{
  unsigned __int64 v2; // rdi
  int v3; // eax
  __int64 result; // rax
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits() )
  {
    v2 = *(int *)(a1 + 116);
    v3 = *(_DWORD *)(a1 + 128);
    if ( !(_DWORD)v2 )
    {
      if ( (v3 & 0x100000) != 0 )
        return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
                 a1 + 64,
                 *(_WORD *)(a1 + 116));
      goto LABEL_18;
    }
    if ( (v3 & 0x200) != 0 && (unsigned int)v2 > 9
      || *(unsigned int *)(a1 + 24) < v2
      || *(_QWORD *)(a1 + 56) <= v2
      || ((1 << (v2 & 0x1F)) & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * (v2 >> 5))) == 0 )
    {
      std::_Xregex_error(3LL);
      __debugbreak();
    }
    v5 = operator new(0x28uLL);
    v5[3] = 0;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &std::_Node_capture::`vftable';
    v5[2] = 15;
    v5[8] = v2;
    return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1 + 64, v5);
  }
  else
  {
    if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(a1) )
      return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(a1 + 64, *(_WORD *)(a1 + 116));
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(a1, 1LL),
          !(_BYTE)result) )
    {
LABEL_18:
      std::_Xregex_error(2LL);
      JUMPOUT(0x180185F0BLL);
    }
  }
  return result;
}
