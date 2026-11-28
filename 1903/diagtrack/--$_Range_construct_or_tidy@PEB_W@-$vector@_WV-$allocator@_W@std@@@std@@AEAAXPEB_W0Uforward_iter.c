/*
 * XREFs of ??$_Range_construct_or_tidy@PEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEB_W0Uforward_iterator_tag@1@@Z @ 0x18017B5AC
 * Callers:
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18017C844 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x18017C968 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@@-$.c)
 * Callees:
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Buy@?$vector@_WV?$allocator@_W@std@@@std@@AEAA_N_K@Z @ 0x1801861E8 (-_Buy@-$vector@_WV-$allocator@_W@std@@@std@@AEAA_N_K@Z.c)
 */

char *__fastcall std::vector<wchar_t>::_Range_construct_or_tidy<wchar_t const *>(__int64 a1, void *a2, __int64 a3)
{
  char *result; // rax
  __int64 v7; // rcx

  result = (char *)std::vector<wchar_t>::_Buy(a1, (a3 - (__int64)a2) >> 1);
  if ( (_BYTE)result )
  {
    result = std::vector<unsigned char>::_Ucopy<unsigned char const *>(v7, a2, a3, *(void **)a1);
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
