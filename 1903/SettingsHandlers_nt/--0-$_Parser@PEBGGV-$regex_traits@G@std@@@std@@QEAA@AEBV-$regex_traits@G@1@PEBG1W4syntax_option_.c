/*
 * XREFs of ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x18012BDC8
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x18012BFC4 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x18012BF7C (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180131484 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1801315EC (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v7; // rbx
  _DWORD *v8; // rax

  *(_QWORD *)a1 = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  *(_QWORD *)(a1 + 8) = L"([^.]+)\\.([^.]+)(\\.[^.]+)?(\\.[^.]+)?";
  *(_QWORD *)(a1 + 16) = a4;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  a5 = 0;
  v7 = a1 + 32;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(a1 + 32, a2, &a5);
  std::vector<bool>::_Trim(v7, 0LL);
  v8 = operator new(0x30uLL);
  if ( v8 )
  {
    v8[2] = 20;
    v8[3] = 0;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *(_QWORD *)v8 = &std::_Node_endif::`vftable';
    v8[9] = 0;
    v8[10] = 0;
    v8[11] = 0;
  }
  *(_QWORD *)(a1 + 64) = v8;
  *(_QWORD *)(a1 + 72) = v8;
  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 96) = 256;
  *(_DWORD *)(a1 + 100) = 4;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 128) = 142040571;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(a1);
  return a1;
}
