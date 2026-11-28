/*
 * XREFs of ??$_Range_construct_or_tidy@PEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iterator_tag@1@@Z @ 0x180208EC0
 * Callers:
 *     ??$transform_primary@PEA_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_W0@Z @ 0x180209968 (--$transform_primary@PEA_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x180209A54 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@@-$.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x18015A2DC (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

char *__fastcall std::vector<wchar_t>::_Range_construct_or_tidy<wchar_t *>(void **a1, const void *a2, __int64 a3)
{
  size_t v4; // rdi
  unsigned __int64 v6; // rdx
  char *v7; // rbx
  char *result; // rax

  v4 = a3 - (_QWORD)a2;
  v6 = (a3 - (__int64)a2) >> 1;
  if ( v6 )
  {
    std::vector<wchar_t>::_Buy_nonzero(a1, v6);
    v7 = (char *)*a1;
    memmove_0(*a1, a2, v4);
    result = &v7[v4];
    a1[1] = &v7[v4];
  }
  return result;
}
