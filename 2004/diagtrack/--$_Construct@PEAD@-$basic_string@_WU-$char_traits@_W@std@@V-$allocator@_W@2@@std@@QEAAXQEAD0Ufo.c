/*
 * XREFs of ??$_Construct@PEAD@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x1801A3FEC
 * Callers:
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801A3420 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@_WU.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18004E0E0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18013E05C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::wstring::_Construct<char *>(char **a1, char *a2, char *a3)
{
  char *result; // rax
  char *i; // [rsp+20h] [rbp-28h]
  unsigned __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = std::forward<unsigned long const &>(a3 - a2);
  std::wstring::reserve(a1, v5);
  for ( i = a2; ; ++i )
  {
    result = a3;
    if ( i == a3 )
      break;
    std::wstring::push_back((const void **)a1, (unsigned __int16)*i);
  }
  return result;
}
