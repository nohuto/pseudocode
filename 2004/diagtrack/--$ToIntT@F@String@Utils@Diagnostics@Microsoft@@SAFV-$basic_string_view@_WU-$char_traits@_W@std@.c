/*
 * XREFs of ??$ToIntT@F@String@Utils@Diagnostics@Microsoft@@SAFV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802A0D48
 * Callers:
 *     ??$IntTCompareFields@F@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1802A07B8 (--$IntTCompareFields@F@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<short>(__m128i *a1)
{
  const wchar_t *v1; // rax
  unsigned __int16 v2; // bx
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (const wchar_t *)std::wstring::wstring(v4, a1);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(const wchar_t **)v1;
  v2 = _wcstoi64(v1, 0LL, 0);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return v2;
}
