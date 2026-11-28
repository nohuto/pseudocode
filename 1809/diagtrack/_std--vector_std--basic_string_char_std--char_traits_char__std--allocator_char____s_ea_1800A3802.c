/*
 * XREFs of _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Emplace_reallocate_std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::catch$61 @ 0x1800A3802
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@0@Z @ 0x1800BAF74 (-_Destroy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-.c)
 */

void __fastcall __noreturn std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Emplace_reallocate_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____ptr64__::_1_::catch_61(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::string>::_Destroy(a1, *(_QWORD *)(a2 + 128), *(_QWORD *)(a2 + 152));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 32)));
  throw;
}
