/*
 * XREFs of ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x18017CD00
 * Callers:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x18017BA54 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x18015B9B4 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18015F628 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188988 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  char **v7; // rbx
  _DWORD *v9; // [rsp+40h] [rbp+8h]

  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  v7 = (char **)(a1 + 32);
  a5 = 0;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(a1 + 32, 0LL, &a5);
  std::vector<bool>::_Trim(v7, 0LL);
  v9 = operator new(0x30uLL);
  v9[2] = 20;
  v9[3] = 0;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 3) = 0LL;
  *(_QWORD *)v9 = &std::_Root_node::`vftable';
  v9[9] = 0;
  v9[10] = 0;
  v9[11] = 0;
  *(_QWORD *)(a1 + 64) = v9;
  *(_QWORD *)(a1 + 72) = v9;
  *(_DWORD *)(a1 + 80) = 256;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 96) = 256;
  *(_DWORD *)(a1 + 100) = 4;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = 256;
  *(_DWORD *)(a1 + 128) = 142040571;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(a1);
  return a1;
}
