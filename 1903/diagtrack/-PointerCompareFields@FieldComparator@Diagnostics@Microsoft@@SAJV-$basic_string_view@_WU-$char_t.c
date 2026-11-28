/*
 * XREFs of ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180283B54
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180282EDC (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_180282EDC.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     swscanf_s @ 0x18000CA4C (swscanf_s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::PointerCompareFields(const void **a1, const void **a2)
{
  __int64 v3; // rax
  bool v4; // bl
  __int64 v6; // rax
  bool v7; // bl
  unsigned __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  _BYTE v11[32]; // [rsp+38h] [rbp-30h] BYREF

  v10 = -2LL;
  v8 = 0LL;
  v3 = std::wstring::wstring((__int64)v11, a1);
  if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    v3 = *(_QWORD *)v3;
  v4 = swscanf_s((const wchar_t *const)v3, L"%I64x", &v8) == 0;
  std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v4 )
    return 0x7FFFFFFFLL;
  v9 = 0LL;
  v6 = std::wstring::wstring((__int64)v11, a2);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  v7 = swscanf_s((const wchar_t *const)v6, L"%I64x", &v9) == 0;
  std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v7 )
    return 0x7FFFFFFFLL;
  if ( v8 <= v9 )
    return (unsigned int)-(v8 < v9);
  return 1LL;
}
