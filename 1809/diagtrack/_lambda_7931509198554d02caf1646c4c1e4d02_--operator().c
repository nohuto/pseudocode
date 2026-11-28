/*
 * XREFs of _lambda_7931509198554d02caf1646c4c1e4d02_::operator() @ 0x180021640
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_7931509198554d02caf1646c4c1e4d02__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180022200 (std--_Func_impl_no_alloc__lambda_7931509198554d02caf1646c4c1e4d02__bool_AutoFindFil_ea_180022200.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800A7450 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801130EC (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_7931509198554d02caf1646c4c1e4d02_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rdx
  __int64 v5; // rax
  int v6; // eax
  char v8; // [rsp+28h] [rbp-A0h]
  __int128 v9; // [rsp+40h] [rbp-88h] BYREF
  __int128 v10; // [rsp+50h] [rbp-78h] BYREF
  __int128 v11; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( **(_QWORD **)a1 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v12);
    std::vector<std::wstring>::emplace_back<std::wstring>(**(_QWORD **)a1, FullFilePath);
    std::wstring::~wstring((__int64)v12);
  }
  v5 = AutoFindFile::getFullFilePath(a2, v13);
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v5, v12);
  v10 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSideloadFeature;
  v11 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v8 = 1;
  v6 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
         *(_QWORD *)(a1 + 8),
         (unsigned int)&v11,
         (unsigned int)&v10,
         (unsigned int)&v9,
         *(_QWORD *)(a1 + 16),
         v8,
         -2LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1322LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::~wstring((__int64)v13);
  return 1;
}
