/*
 * XREFs of ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18025B208
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     swscanf_s @ 0x18000CC28 (swscanf_s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::PointerCompareFields(__m128i *a1, __m128i *a2)
{
  __m128i v3; // xmm1
  const wchar_t *v4; // rcx
  bool v5; // bl
  __m128i v6; // xmm1
  const wchar_t *v7; // rcx
  bool v8; // bl
  unsigned __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  wchar_t *Buffer[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h]

  v12 = -2LL;
  v10 = 0LL;
  v3 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Buffer[0]) = 0;
  std::wstring::assign((char *)Buffer, (const void *)v3.m128i_i64[0], _mm_srli_si128(v3, 8).m128i_u64[0]);
  v4 = (const wchar_t *)Buffer;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = Buffer[0];
  v5 = swscanf_s(v4, L"%I64x", &v10) == 0;
  std::wstring::_Tidy_deallocate((__int64)Buffer);
  if ( v5 )
    return 0x7FFFFFFFLL;
  v11 = 0LL;
  v6 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Buffer[0]) = 0;
  std::wstring::assign((char *)Buffer, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  v7 = (const wchar_t *)Buffer;
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = Buffer[0];
  v8 = swscanf_s(v7, L"%I64x", &v11) == 0;
  std::wstring::_Tidy_deallocate((__int64)Buffer);
  if ( v8 )
    return 0x7FFFFFFFLL;
  if ( v10 <= v11 )
    return (unsigned int)-(v10 < v11);
  return 1LL;
}
