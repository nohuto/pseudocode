/*
 * XREFs of ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18029F240
 * Callers:
 *     ??$UIntTCompareFields@G@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18029F3AC (--$UIntTCompareFields@G@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(__m128i *a1)
{
  _QWORD *v1; // rax
  unsigned __int16 v2; // bx
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = std::wstring::wstring(v4, a1);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  v2 = _o__wcstoui64(v1, 0LL, 0LL);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return v2;
}
