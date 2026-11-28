/*
 * XREFs of ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014D990
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180152BE0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ??$UIntTCompareFields@G@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18025A0F0 (--$UIntTCompareFields@G@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(__m128i *a1)
{
  __m128i v1; // xmm1
  char *v2; // rcx
  unsigned __int16 v3; // bx
  char v5[16]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  v1 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v5 = 0;
  std::wstring::assign(v5, (const void *)v1.m128i_i64[0], _mm_srli_si128(v1, 8).m128i_u64[0]);
  v2 = v5;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = *(char **)v5;
  v3 = _o__wcstoui64(v2, 0LL, 0LL);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return v3;
}
