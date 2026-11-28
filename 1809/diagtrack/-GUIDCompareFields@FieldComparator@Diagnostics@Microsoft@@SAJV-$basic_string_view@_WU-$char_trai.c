/*
 * XREFs of ?GUIDCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18025B030
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180068180 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall Microsoft::Diagnostics::FieldComparator::GUIDCompareFields(__m128i *a1, __m128i *a2)
{
  __m128i v3; // xmm1
  const OLECHAR *v4; // rcx
  bool v5; // bl
  unsigned __int16 *v7; // rcx
  _WORD *v8; // rax
  __m128i v9; // xmm1
  unsigned __int64 v10; // r8
  const OLECHAR *v11; // rcx
  bool v12; // bl
  unsigned __int16 *v13; // rcx
  LPCOLESTR lpsz[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i si128; // [rsp+38h] [rbp-38h]
  CLSID Uuid; // [rsp+48h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  if ( !a1->m128i_i64[1] )
    return 1LL;
  v3 = *a1;
  if ( *(_WORD *)a1->m128i_i64[0] == 123 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(lpsz[0]) = 0;
    std::wstring::assign((char *)lpsz, (const void *)v3.m128i_i64[0], _mm_srli_si128(v3, 8).m128i_u64[0]);
    v4 = (const OLECHAR *)lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v4 = lpsz[0];
    v5 = CLSIDFromString(v4, &pclsid) < 0;
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(lpsz[0]) = 0;
    std::wstring::assign((char *)lpsz, (const void *)v3.m128i_i64[0], _mm_srli_si128(v3, 8).m128i_u64[0]);
    v7 = (unsigned __int16 *)lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (unsigned __int16 *)lpsz[0];
    v5 = UuidFromStringW(v7, &pclsid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)lpsz);
  if ( v5 )
    return 1LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  if ( !a2->m128i_i64[1] )
    return 1LL;
  v8 = (_WORD *)a2->m128i_i64[0];
  v9 = *a2;
  LOWORD(lpsz[0]) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10 = _mm_srli_si128(v9, 8).m128i_u64[0];
  if ( *v8 == 123 )
  {
    std::wstring::assign((char *)lpsz, (const void *)v9.m128i_i64[0], v10);
    v11 = (const OLECHAR *)lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = lpsz[0];
    v12 = CLSIDFromString(v11, &Uuid) < 0;
  }
  else
  {
    std::wstring::assign((char *)lpsz, (const void *)v9.m128i_i64[0], v10);
    v13 = (unsigned __int16 *)lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v13 = (unsigned __int16 *)lpsz[0];
    v12 = UuidFromStringW(v13, &Uuid) != 0;
  }
  std::wstring::_Tidy_deallocate((__int64)lpsz);
  return v12 || !InlineIsEqualGUID(&pclsid, &Uuid);
}
