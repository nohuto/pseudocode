/*
 * XREFs of ??$ToIntT@F@String@Utils@Diagnostics@Microsoft@@SAFV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180259E98
 * Callers:
 *     ??$IntTCompareFields@F@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18025970C (--$IntTCompareFields@F@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<short>(__m128i *a1)
{
  __m128i v1; // xmm1
  const wchar_t *v2; // rcx
  unsigned __int16 v3; // bx
  wchar_t *String[2]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  v1 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(String[0]) = 0;
  std::wstring::assign((char *)String, (const void *)v1.m128i_i64[0], _mm_srli_si128(v1, 8).m128i_u64[0]);
  v2 = (const wchar_t *)String;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = String[0];
  v3 = _wcstoi64(v2, 0LL, 0);
  std::wstring::_Tidy_deallocate((__int64)String);
  return v3;
}
