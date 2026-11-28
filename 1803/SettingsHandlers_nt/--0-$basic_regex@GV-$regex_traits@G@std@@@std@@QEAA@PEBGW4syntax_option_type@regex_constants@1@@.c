/*
 * XREFs of ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x180161954
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180161BB0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18001868C (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001B7A8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180091DC8 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x180161780 (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 *     ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x180165F00 (-_Compile@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18016865C (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 *a1,
        _WORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdi
  char v8; // [rsp+20h] [rbp-B8h]
  _BYTE v9[32]; // [rsp+40h] [rbp-98h] BYREF
  char v10[24]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v11; // [rsp+78h] [rbp-60h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = (__int64)std::locale::_Init(1);
  if ( !a2 )
    std::_Xregex_error(0xDu);
  v4 = std::char_traits<unsigned short>::length(a2);
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
    (__int64)v9,
    (__int64)(a1 + 1),
    (__int64)a2,
    (__int64)&a2[v4],
    v8);
  v5 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Compile(v9);
  v6 = v5;
  if ( v5 )
    ++*(_DWORD *)(v5 + 44);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(a1);
  *a1 = v6;
  v11 = 0LL;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v10);
  return a1;
}
