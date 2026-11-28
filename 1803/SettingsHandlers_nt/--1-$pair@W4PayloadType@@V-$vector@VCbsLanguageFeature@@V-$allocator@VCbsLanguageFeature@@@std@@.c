/*
 * XREFs of ??1?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAA@XZ @ 0x180162218
 * Callers:
 *     _std::unordered_map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::hash_enum_PayloadType__std::equal_to_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::operator[]_::_1_::dtor$1 @ 0x18004E43F (_std--unordered_map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator__ea_18004E43F.c)
 *     __lambda_d21367d55bfa5157b058c7aa182d460e_::operator()_::_1_::dtor$1 @ 0x18004E8E1 (__lambda_d21367d55bfa5157b058c7aa182d460e_--operator()_--_1_--dtor$1.c)
 *     _std::map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::operator[]_::_1_::dtor$1 @ 0x18016B63A (_std--map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguag_ea_18016B63A.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>::~pair<enum PayloadType,std::vector<CbsLanguageFeature>>(
        __int64 a1)
{
  return std::vector<CbsLanguageFeature>::_Tidy(a1 + 8);
}
