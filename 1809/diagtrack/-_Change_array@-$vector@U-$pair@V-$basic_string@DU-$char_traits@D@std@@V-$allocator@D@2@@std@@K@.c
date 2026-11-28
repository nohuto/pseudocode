/*
 * XREFs of ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@_K1@Z @ 0x1802033FC
 * Callers:
 *     std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x1801FCE44 (std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____unsig.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned long>>::_Change_array(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v8; // rbp
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v8 = a1[1];
    if ( v4 != v8 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v4);
        v4 += 40;
      }
      while ( v4 != v8 );
      v4 = *a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(40 * ((a1[2] - v4) / 40)));
  }
  *a1 = a2;
  a1[1] = a2 + 280;
  result = 5 * a4;
  a1[2] = &a2[40 * a4];
  return result;
}
