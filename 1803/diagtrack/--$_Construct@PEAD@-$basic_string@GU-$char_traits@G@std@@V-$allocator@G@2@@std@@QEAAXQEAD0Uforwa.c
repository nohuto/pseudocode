/*
 * XREFs of ??$_Construct@PEAD@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x18001E250
 * Callers:
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x18001DAF0 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@GU-.c)
 * Callees:
 *     ??$_Construct@PEAD@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXPEADQEADUinput_iterator_tag@1@@Z @ 0x18001E1C4 (--$_Construct@PEAD@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXPEADQEADUin.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038134 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

char *__fastcall std::wstring::_Construct<char *>(__int64 a1, char *a2, char *a3)
{
  __int64 v4; // [rsp+28h] [rbp-10h]

  v4 = std::forward<unsigned long const &>(a3 - a2);
  std::wstring::reserve(a1, v4);
  return std::wstring::_Construct<char *>(a1, a2, a3);
}
