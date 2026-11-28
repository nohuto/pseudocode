/*
 * XREFs of ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEBV?$allocator@_N@1@@Z @ 0x18012FBD0
 * Callers:
 *     ??0?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAA@AEBV?$regex_traits@G@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1W4syntax_option_type@regex_constants@1@@Z @ 0x18012F910 (--0-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$re.c)
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x1801CED6C (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 * Callees:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180118CC4 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18011AB28 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall std::vector<bool>::vector<bool>(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  LOBYTE(v5) = 0;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>((__int64)a1, 0LL, &v5);
  std::vector<bool>::_Trim(a1, 0LL);
  return a1;
}
