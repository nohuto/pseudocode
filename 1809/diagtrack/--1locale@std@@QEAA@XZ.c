/*
 * XREFs of ??1locale@std@@QEAA@XZ @ 0x18000B420
 * Callers:
 *     ??__Floc@?1??dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z@YAXXZ @ 0x180037D30 (--__Floc@-1--dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x1800BC4E4 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800BC4E4.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::dump_::_1_::dtor$3_0 @ 0x1800BC68E (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800BC68E.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$2 @ 0x180173AAE (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--regex_traits_wc.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x180176BD0 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x180176C2C (--1-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180178780 (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802300AC (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180230E64 (-ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_strin.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString_::_1_::dtor$16 @ 0x180231034 (_Microsoft--Diagnostics--GetFileActionDef--ExpandAllowedListEnvironmentString_--_1_--dtor$16.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$2 @ 0x18025A48B (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--re_ea_18025A48B.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::locale::~locale(std::locale *this)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
}
