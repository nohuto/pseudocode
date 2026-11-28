/*
 * XREFs of ??$_Move_unchecked@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV12@@std@@YAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV12@00@Z @ 0x180093250
 * Callers:
 *     _std::vector_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__std::allocator_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_Insert_range_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_1_::catch$96 @ 0x1800DF7B8 (_std--vector_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--_ea_1800DF7B8.c)
 * Callees:
 *     ??4?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@V01@@Z @ 0x18005F158 (--4-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 */

char *__fastcall std::_Move_unchecked<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *>(
        char *a1,
        char *a2,
        char *a3)
{
  char *i; // rbx
  char v6; // al
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  for ( i = a1; i != a2; i += 16 )
  {
    v6 = *i;
    v9 = *((_QWORD *)i + 1);
    *i = 0;
    *((_QWORD *)i + 1) = 0LL;
    v8[0] = v6;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
      a3,
      (__int64)v8);
    a3 += 16;
  }
  return a3;
}
