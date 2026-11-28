/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180077668
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::at_::_1_::catch$13 @ 0x1800B15B0 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800B15B0.c)
 *     ?erase@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX_K@Z @ 0x1800B2628 (-erase@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800B2E9C (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180075400 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180075F60 (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 */

__int64 __fastcall std::to_string(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v3; // rax
  _BYTE v5[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v3 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v5, a2);
  std::string::string(a1, v3, v5);
  return a1;
}
