/*
 * XREFs of ??$ToIntT@D@String@Utils@Diagnostics@Microsoft@@SADV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802869A8
 * Callers:
 *     ??$IntTCompareFields@D@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1802861F8 (--$IntTCompareFields@D@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<char>(const void **a1)
{
  __int64 v1; // rax
  char v2; // bl
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = std::wstring::wstring((__int64)v4, a1);
  if ( *(_QWORD *)(v1 + 24) >= 8uLL )
    v1 = *(_QWORD *)v1;
  v2 = _wcstoi64((const wchar_t *)v1, 0LL, 0);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return v2;
}
