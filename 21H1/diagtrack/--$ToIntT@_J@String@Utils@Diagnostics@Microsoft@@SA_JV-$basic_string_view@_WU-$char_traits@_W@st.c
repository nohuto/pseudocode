/*
 * XREFs of ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180088910
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180087EF4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180139D98 (--$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800545D0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(__m128i *a1, __int64 a2, __int64 a3)
{
  __m128i v3; // xmm0
  wchar_t **v4; // rcx
  unsigned __int64 v5; // xmm0_8
  unsigned __int64 v6; // rdx
  const wchar_t *v7; // rcx
  __int64 v8; // rbx
  wchar_t *v9; // rcx
  const struct std::nothrow_t *v10; // rdx
  const void *Src; // [rsp+20h] [rbp-40h]
  wchar_t *String[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(String[0]) = 0;
  v3 = *a1;
  v4 = String;
  Src = (const void *)v3.m128i_i64[0];
  v5 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v6 = v5;
  if ( v5 > 7 )
    goto LABEL_9;
  si128.m128i_i64[0] = v5;
  memmove_0(String, Src, 2 * v5);
  *((_WORD *)String + v5) = 0;
  while ( 1 )
  {
    v7 = (const wchar_t *)String;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = String[0];
    v8 = _wcstoi64(v7, 0LL, 0);
    if ( si128.m128i_i64[1] < 8uLL )
      break;
    v9 = String[0];
    v10 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
    if ( (unsigned __int64)v10 < 0x1000
      || (v9 = (wchar_t *)*((_QWORD *)String[0] - 1),
          v10 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41),
          (unsigned __int64)((char *)String[0] - (char *)v9 - 8) <= 0x1F) )
    {
      operator delete(v9, v10);
      return v8;
    }
    _o__invalid_parameter_noinfo_noreturn(v9, v10);
    __debugbreak();
LABEL_9:
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>((__int64)v4, v6, a3, Src);
  }
  return v8;
}
