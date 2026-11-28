/*
 * XREFs of std::unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___::_unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___ @ 0x180068D38
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::create_std::basic_string_char_std::char_traits_char__std::allocator_char____char_const_(&)[1]__::_1_::dtor$0 @ 0x180067C2C (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180067C2C.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__::_1_::dtor$35 @ 0x1800684EA (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800684EA.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$17 @ 0x180070576 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180070576.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$49 @ 0x1800705B2 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800705B2.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::json_pointer_0__::_1_::dtor$23 @ 0x180099B5D (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180099B5D.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___::_unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x20uLL);
}
