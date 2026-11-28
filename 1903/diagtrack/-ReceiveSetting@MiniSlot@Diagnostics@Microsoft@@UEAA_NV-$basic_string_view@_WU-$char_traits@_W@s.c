/*
 * XREFs of ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801A70E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace_back@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1@Z @ 0x1801A4D00 (--$emplace_back@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector@V-$tup.c)
 */

char __fastcall Microsoft::Diagnostics::MiniSlot::ReceiveSetting(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        const void **a4,
        const void **a5)
{
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = *a2;
  v8 = *(_OWORD *)&off_18029E670;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v9, (__int64)&v8) )
    return 0;
  v10 = 0;
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring_view &,std::wstring_view &>(
    (char **)(a1 + 304),
    &v10,
    a4,
    a5);
  return 1;
}
