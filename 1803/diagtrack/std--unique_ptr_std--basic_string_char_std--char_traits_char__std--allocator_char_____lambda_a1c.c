/*
 * XREFs of std::unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___::_unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___ @ 0x180062A94
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::create_std::basic_string_char_std::char_traits_char__std::allocator_char____char_const_(&___ptr64)[1]__::_1_::dtor$0 @ 0x180061951 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180061951.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__::_1_::dtor$58 @ 0x180062584 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180062584.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$26 @ 0x1800682D6 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800682D6.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$86 @ 0x18006833A (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18006833A.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::json_pointer_0__::_1_::dtor$24 @ 0x1800893AD (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800893AD.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___::_unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate(v1, 1uLL, 0x20uLL);
}
