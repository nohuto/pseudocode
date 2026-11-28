/*
 * XREFs of ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@_K1@Z @ 0x1801A7344
 * Callers:
 *     std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x1801A1940 (std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____unsig.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned long>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v8; // rbp
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v8 = *(char **)(a1 + 8);
    if ( v4 != v8 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v4);
        v4 += 40;
      }
      while ( v4 != v8 );
      v4 = *(char **)a1;
    }
    std::_Deallocate(v4, (*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 40LL, 0x28uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 280;
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
