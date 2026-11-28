/*
 * XREFs of ??$_Range_construct_or_tidy@PEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEB_W0Uforward_iterator_tag@1@@Z @ 0x180174F48
 * Callers:
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x1801760A8 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x1801761CC (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@st.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Buy@?$vector@_WV?$allocator@_W@std@@@std@@AEAA_N_K@Z @ 0x18017FB90 (-_Buy@-$vector@_WV-$allocator@_W@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Range_construct_or_tidy<wchar_t const *>(
        void **a1,
        const void *a2,
        __int64 a3)
{
  size_t v5; // rdi
  __int64 result; // rax
  char *v7; // rbx

  v5 = a3 - (_QWORD)a2;
  result = std::vector<wchar_t>::_Buy(a1, (a3 - (__int64)a2) >> 1);
  if ( (_BYTE)result )
  {
    v7 = (char *)*a1;
    memmove_0(*a1, a2, v5);
    result = (__int64)&v7[v5];
    a1[1] = &v7[v5];
  }
  return result;
}
