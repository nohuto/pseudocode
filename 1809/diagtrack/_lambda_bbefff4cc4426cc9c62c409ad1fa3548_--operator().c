/*
 * XREFs of _lambda_bbefff4cc4426cc9c62c409ad1fa3548_::operator() @ 0x180021BCC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bbefff4cc4426cc9c62c409ad1fa3548__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800222A0 (std--_Func_impl_no_alloc__lambda_bbefff4cc4426cc9c62c409ad1fa3548__bool_AutoFindFil_ea_1800222A0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180052F58 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180052F58.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800A7450 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801130EC (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_bbefff4cc4426cc9c62c409ad1fa3548_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  __int64 v5; // rax
  int v6; // eax
  char v8; // [rsp+30h] [rbp-61h]
  __int128 v9; // [rsp+38h] [rbp-59h] BYREF
  __int64 v10; // [rsp+48h] [rbp-49h]
  __int128 v11; // [rsp+58h] [rbp-39h] BYREF
  _WORD v12[8]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v13; // [rsp+78h] [rbp-19h]
  __int64 v14; // [rsp+80h] [rbp-11h]
  _OWORD v15[2]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v16[32]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v10 = -2LL;
  if ( **(_QWORD **)a1 )
  {
    v13 = 0LL;
    v14 = 7LL;
    v12[0] = 0;
    v9 = *(_OWORD *)&off_180267FE0;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v9, v12);
    if ( v13 )
    {
      FullFilePath = AutoFindFile::getFullFilePath(a2, v15);
      std::vector<std::wstring>::emplace_back<std::wstring>(**(_QWORD **)a1, FullFilePath);
      std::wstring::~wstring((__int64)v15);
    }
    std::wstring::~wstring((__int64)v12);
  }
  v5 = AutoFindFile::getFullFilePath(a2, v16);
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v5, v12);
  v11 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
  v15[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v8 = 0;
  v6 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v15,
         (unsigned int)&v11,
         (unsigned int)&v9,
         *(_QWORD *)(a1 + 16),
         v8,
         v9,
         v10);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1345LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::~wstring((__int64)v16);
  return 1;
}
