/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1801FE2DC
 * Callers:
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::dtor$32 @ 0x1801FDB85 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_1801FDB85.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>::~_Uninitialized_backout_al<std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 40LL )
    std::string::_Tidy_deallocate(i);
}
