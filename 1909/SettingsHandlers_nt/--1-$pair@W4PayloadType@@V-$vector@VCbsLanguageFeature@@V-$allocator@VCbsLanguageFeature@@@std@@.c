/*
 * XREFs of ??1?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAA@XZ @ 0x18012D45C
 * Callers:
 *     _std::map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::operator[]_::_1_::dtor$1 @ 0x18012D935 (_std--map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguag_ea_18012D935.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>::~pair<enum PayloadType,std::vector<CbsLanguageFeature>>(
        __int64 a1)
{
  return std::vector<CbsLanguageFeature>::_Tidy(a1 + 8);
}
