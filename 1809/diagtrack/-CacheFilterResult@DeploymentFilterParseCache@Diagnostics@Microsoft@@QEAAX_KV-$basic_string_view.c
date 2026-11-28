/*
 * XREFs of ?CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1VResult@Filters@23@@Z @ 0x18010E0E8
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1801106F4 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Try_emplace@AEB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@?$map@_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEB_K$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@1@@Z @ 0x18010A658 (--$_Try_emplace@AEB_KV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  const void *v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  unsigned __int64 v12[2]; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-D8h] BYREF
  int v14; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h]
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+78h] [rbp-90h]
  _BYTE v19[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v20[32]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v12[1] = -2LL;
  v12[0] = a2;
  v6 = *(const void **)a3;
  v7 = *(_QWORD *)(a3 + 8);
  try
  {
    v8 = std::wstring::wstring((__int64)v20, *(const void **)a4, *(_QWORD *)(a4 + 8));
    v9 = std::wstring::wstring((__int64)v19, v6, v7);
    v14 = a5;
    v16 = 0uLL;
    v15 = *(_OWORD *)v8;
    v16 = *(_OWORD *)(v8 + 16);
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 7LL;
    *(_WORD *)v8 = 0;
    v18 = 0uLL;
    v17 = *(_OWORD *)v9;
    v18 = *(_OWORD *)(v9 + 16);
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 7LL;
    *(_WORD *)v9 = 0;
    std::map<unsigned __int64,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>::_Try_emplace<unsigned __int64 const &,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>(
      a1,
      (unsigned __int64)v13,
      v12,
      (__int64)&v14);
    std::wstring::_Tidy_deallocate((__int64)&v17);
    std::wstring::_Tidy_deallocate((__int64)&v15);
    std::wstring::_Tidy_deallocate((__int64)v19);
    result = std::wstring::_Tidy_deallocate((__int64)v20);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x21,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DeploymentFilterParseCache.h",
             v10);
  }
  return result;
}
