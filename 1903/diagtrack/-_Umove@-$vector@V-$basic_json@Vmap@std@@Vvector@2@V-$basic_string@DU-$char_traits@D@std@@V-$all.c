/*
 * XREFs of ?_Umove@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV34@00@Z @ 0x1800651BC
 * Callers:
 *     _std::vector_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__std::allocator_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_Insert_range_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_1_::catch$96 @ 0x1800DF7B8 (_std--vector_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--_ea_1800DF7B8.c)
 *     _std::vector_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__std::allocator_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_Insert_range_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_1_::catch$98 @ 0x1800DF875 (_std--vector_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--_ea_1800DF875.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Umove(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  _BYTE *v4; // rax

  if ( a2 != a3 )
  {
    v4 = &a4[-a2];
    do
    {
      *a4 = *(_BYTE *)a2;
      a4 += 16;
      *(_QWORD *)&v4[a2 + 8] = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_BYTE *)a2 = 0;
      a2 += 16LL;
    }
    while ( a2 != a3 );
  }
  return a4;
}
