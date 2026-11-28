/*
 * XREFs of ??$_Range_construct_or_tidy@PEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator_tag@1@@Z @ 0x18012E210
 * Callers:
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x18012F39C (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18012F4B8 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ?_Buy@?$vector@GV?$allocator@G@std@@@std@@AEAA_N_K@Z @ 0x180135A50 (-_Buy@-$vector@GV-$allocator@G@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Range_construct_or_tidy<unsigned short *>(
        __int64 a1,
        const void *a2,
        __int64 a3)
{
  size_t v5; // rdi
  __int64 result; // rax
  char *v7; // rbx

  v5 = a3 - (_QWORD)a2;
  result = std::vector<unsigned short>::_Buy(a1, (a3 - (__int64)a2) >> 1);
  if ( (_BYTE)result )
  {
    try
    {
      v7 = *(char **)a1;
      memmove(*(void **)a1, a2, v5);
      result = (__int64)&v7[v5];
      *(_QWORD *)(a1 + 8) = &v7[v5];
    }
    catch ( ... )
    {
      std::vector<unsigned short>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
