/*
 * XREFs of _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1801271A4
 * Callers:
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B864 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180059590 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122D6C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 */

bool __fastcall lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
        __int64 a1,
        __int64 *a2)
{
  __m128i v4; // xmm0
  __int64 v5; // rcx
  bool v6; // bl
  __m128i v8; // [rsp+20h] [rbp-48h] BYREF
  wchar_t v9[16]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(__m128i *)*(_QWORD *)a1;
  v5 = *a2;
  v8 = v4;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(v5, (__int64)v9, &v8);
  v6 = 0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v9) == **(_DWORD **)(a1 + 8) )
    v6 = !InlineIsEqualGUID((const struct _GUID *)(*(_QWORD *)(a1 + 16) + 12LL), (const struct _GUID *)(*a2 + 12));
  std::wstring::_Tidy_deallocate((__int64)v9);
  return v6;
}
