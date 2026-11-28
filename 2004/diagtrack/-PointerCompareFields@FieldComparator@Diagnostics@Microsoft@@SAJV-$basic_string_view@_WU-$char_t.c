/*
 * XREFs of ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802A12E4
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800775A4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     swscanf_s @ 0x18015E7A0 (swscanf_s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::PointerCompareFields(__m128i *a1, __m128i *a2)
{
  const wchar_t *v3; // rax
  bool v4; // bl
  const wchar_t *v5; // rax
  bool v6; // bl
  unsigned __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0LL;
  v3 = (const wchar_t *)std::wstring::wstring(v10, a1);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const wchar_t **)v3;
  v4 = swscanf_s(v3, L"%I64x", &v8) == 0;
  std::wstring::_Tidy_deallocate((__int64)v10);
  if ( v4 )
    return 0x7FFFFFFFLL;
  v9 = 0LL;
  v5 = (const wchar_t *)std::wstring::wstring(v10, a2);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  v6 = swscanf_s(v5, L"%I64x", &v9) == 0;
  std::wstring::_Tidy_deallocate((__int64)v10);
  if ( v6 )
    return 0x7FFFFFFFLL;
  if ( v8 <= v9 )
    return (unsigned int)-(v8 < v9);
  return 1LL;
}
