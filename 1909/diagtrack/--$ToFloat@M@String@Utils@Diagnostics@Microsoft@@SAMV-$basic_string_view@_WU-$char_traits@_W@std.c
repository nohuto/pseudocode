/*
 * XREFs of ??$ToFloat@M@String@Utils@Diagnostics@Microsoft@@SAMV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18028693C
 * Callers:
 *     ?FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x180287ACC (-FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

float __fastcall Microsoft::Diagnostics::Utils::String::ToFloat<float>(const void **a1)
{
  __int64 v1; // rax
  double v2; // xmm6_8
  _BYTE v4[32]; // [rsp+20h] [rbp-48h] BYREF

  v1 = std::wstring::wstring((__int64)v4, a1);
  if ( *(_QWORD *)(v1 + 24) >= 8uLL )
    v1 = *(_QWORD *)v1;
  v2 = _wtof((const wchar_t *)v1);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return v2;
}
