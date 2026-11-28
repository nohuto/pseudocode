/*
 * XREFs of ??$ToFloat@M@String@Utils@Diagnostics@Microsoft@@SAMV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180259D48
 * Callers:
 *     ?FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x18025AF60 (-FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
float __fastcall Microsoft::Diagnostics::Utils::String::ToFloat<float>(__m128i *a1)
{
  __m128i v1; // xmm1
  const wchar_t *v2; // rcx
  double v3; // xmm6_8
  wchar_t *String[2]; // [rsp+28h] [rbp-40h] BYREF
  __m128i si128; // [rsp+38h] [rbp-30h]

  v1 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(String[0]) = 0;
  std::wstring::assign((char *)String, (const void *)v1.m128i_i64[0], _mm_srli_si128(v1, 8).m128i_u64[0]);
  v2 = (const wchar_t *)String;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = String[0];
  v3 = _wtof(v2);
  std::wstring::_Tidy_deallocate((__int64)String);
  return v3;
}
