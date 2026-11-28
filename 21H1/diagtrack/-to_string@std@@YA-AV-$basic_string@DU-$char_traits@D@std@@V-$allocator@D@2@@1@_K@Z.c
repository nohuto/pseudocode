/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x1800F4768
 * Callers:
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800233EC (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180025A04 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?erase@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX_K@Z @ 0x1801A1AD4 (-erase@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::at_::_1_::catch$5 @ 0x1802B63D8 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802B63D8.c)
 * Callees:
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x1800F47DC (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F5A30 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::to_string(_QWORD *a1)
{
  __int64 v2; // rax
  _BYTE v4[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v2 = std::_UIntegral_to_buff<char,unsigned __int64>(v4);
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( (_BYTE *)v2 != v4 )
    std::string::assign(a1, (void *)v2, (size_t)&v4[-v2]);
  return a1;
}
