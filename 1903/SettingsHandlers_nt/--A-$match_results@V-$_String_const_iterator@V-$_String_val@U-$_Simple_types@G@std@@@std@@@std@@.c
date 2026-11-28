/*
 * XREFs of ??A?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBAAEBV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@1@_K@Z @ 0x18012CBE8
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18012C2C0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180132648 (-str@-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator[](
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r10

  v2 = *(_QWORD *)(a1 + 16);
  if ( (*(_QWORD *)(a1 + 24) - v2) / 24 > a2 )
    return v2 + 24 * a2;
  else
    return a1 + 88;
}
