/*
 * XREFs of ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x1803F9888
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1803F9A7C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 * Callees:
 *     ??0?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1803F96EC (--0-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@W4syntax_option_type.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1803F9A34 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180400300 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180400468 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rbx
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  *(_QWORD *)a1 = L"^(.*[\\\\/])([a-zA-Z0-9\\.-]+)_(\\d+\\.\\d+\\.\\d+\\.\\d+)_([a-zA-Z0-9\\.-]+)_([a-zA-Z0-9\\.-]*)_([a-z"
                   "A-Z0-9]+)([\\\\/].*)?$";
  *(_QWORD *)(a1 + 8) = L"^(.*[\\\\/])([a-zA-Z0-9\\.-]+)_(\\d+\\.\\d+\\.\\d+\\.\\d+)_([a-zA-Z0-9\\.-]+)_([a-zA-Z0-9\\.-]*)"
                         "_([a-zA-Z0-9]+)([\\\\/].*)?$";
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  LOBYTE(v11) = 0;
  v7 = a1 + 32;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(a1 + 32, a2, &v11);
  std::vector<bool>::_Trim(v7, 0LL);
  LODWORD(v7) = a5;
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
    a1 + 64,
    a2,
    a5);
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = v7;
  v8 = v7 & 0x3F;
  if ( v8 < 2 )
  {
    v9 = 142040571;
  }
  else
  {
    switch ( v8 )
    {
      case 2u:
        v9 = 1845494528;
        break;
      case 4u:
        v9 = 1887436827;
        break;
      case 8u:
        v9 = 1904320539;
        break;
      case 0x10u:
        v9 = 1846018820;
        break;
      default:
        v9 = 1887961119;
        if ( v8 != 32 )
          v9 = 0;
        break;
    }
  }
  *(_DWORD *)(a1 + 128) = v9;
  if ( (v9 & 0x40000000) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 12LL) |= 8u;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(a1);
  return a1;
}
