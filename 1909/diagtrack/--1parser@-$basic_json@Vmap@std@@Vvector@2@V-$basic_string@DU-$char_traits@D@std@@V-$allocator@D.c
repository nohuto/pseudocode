/*
 * XREFs of ??1parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x180068F60
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parse_std::_String_const_iterator_std::_String_val_std::_Simple_types_char______0__::_1_::dtor$2 @ 0x180068264 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180068264.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parse_std::_String_const_iterator_std::_String_val_std::_Simple_types_char______0__::_1_::dtor$5 @ 0x180068270 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180068270.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::~parser(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rcx

  std::string::_Tidy_deallocate(a1 + 88);
  v3 = a1 + 8;
  v4 = *(_QWORD *)(v3 + 56);
  if ( v4 )
  {
    LOBYTE(v2) = v4 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v2);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
}
