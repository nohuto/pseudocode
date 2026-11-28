/*
 * XREFs of ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180077FC0
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800775A4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18013616C (--$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800B2340 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(__m128i *a1)
{
  __m128i v1; // xmm0
  wchar_t **v2; // rcx
  unsigned __int64 v3; // xmm0_8
  const wchar_t *v4; // rcx
  __int64 v5; // rbx
  wchar_t *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  const void *Src; // [rsp+20h] [rbp-40h]
  wchar_t *String[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(String[0]) = 0;
  v1 = *a1;
  v2 = String;
  Src = (const void *)v1.m128i_i64[0];
  v3 = _mm_srli_si128(v1, 8).m128i_u64[0];
  if ( v3 > 7 )
    goto LABEL_9;
  si128.m128i_i64[0] = v3;
  memmove_0(String, Src, 2 * v3);
  *((_WORD *)String + v3) = 0;
  while ( 1 )
  {
    v4 = (const wchar_t *)String;
    if ( si128.m128i_i64[1] >= 8uLL )
      v4 = String[0];
    v5 = _wcstoi64(v4, 0LL, 0);
    if ( si128.m128i_i64[1] < 8uLL )
      break;
    v6 = String[0];
    v7 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
    if ( (unsigned __int64)v7 < 0x1000
      || (v6 = (wchar_t *)*((_QWORD *)String[0] - 1),
          v7 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41),
          (unsigned __int64)((char *)String[0] - (char *)v6 - 8) <= 0x1F) )
    {
      operator delete(v6, v7);
      return v5;
    }
    _o__invalid_parameter_noinfo_noreturn(v6, v7);
    __debugbreak();
LABEL_9:
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v2);
  }
  return v5;
}
