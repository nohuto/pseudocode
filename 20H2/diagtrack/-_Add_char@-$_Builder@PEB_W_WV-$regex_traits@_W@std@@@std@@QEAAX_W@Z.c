/*
 * XREFs of ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x180015EBC
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180015C0C (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x18001601C (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180015FDC (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x180211DBC (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  unsigned __int16 v5; // ax
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax
  unsigned int v10; // esi
  __int64 v11; // rax
  _DWORD *v12; // [rsp+30h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
  {
    v12 = operator new(0x30uLL);
    v12[3] = 0;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *(_QWORD *)v12 = &std::_Node_str<wchar_t>::`vftable';
    v12[2] = 6;
    v12[8] = 0;
    v12[9] = 0;
    *((_QWORD *)v12 + 5) = 0LL;
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, v12);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
LABEL_5:
    a2 = v5;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x800) != 0 )
  {
    v5 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 24), a2);
    goto LABEL_5;
  }
LABEL_6:
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(v6 + 36);
  if ( *(_DWORD *)(v6 + 32) <= v7 )
  {
    v10 = v7 + 16;
    v11 = _o_realloc(*(_QWORD *)(v6 + 40), 2LL * (v7 + 16));
    if ( !v11 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      JUMPOUT(0x180015FD5LL);
    }
    *(_QWORD *)(v6 + 40) = v11;
    v7 = *(_DWORD *)(v6 + 36);
    *(_DWORD *)(v6 + 32) = v10;
  }
  v8 = v7;
  result = *(_QWORD *)(v6 + 40);
  *(_WORD *)(result + 2 * v8) = a2;
  ++*(_DWORD *)(v6 + 36);
  return result;
}
