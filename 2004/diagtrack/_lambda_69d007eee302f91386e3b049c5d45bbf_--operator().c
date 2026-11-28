/*
 * XREFs of _lambda_69d007eee302f91386e3b049c5d45bbf_::operator() @ 0x1801E50D4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_69d007eee302f91386e3b049c5d45bbf__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EAE40 (std--_Func_impl_no_alloc__lambda_69d007eee302f91386e3b049c5d45bbf__bool_AutoFindFil_ea_1801EAE40.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008A68C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800AFB50 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801443D4 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_69d007eee302f91386e3b049c5d45bbf_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  _OWORD *FullFilePath; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  _QWORD v12[2]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v13; // [rsp+40h] [rbp-19h] BYREF
  __int128 v14[2]; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v15[2]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = **(_QWORD **)a1;
  if ( v4 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v14);
    std::vector<std::wstring>::emplace_back<std::wstring>(v4, (__int64)FullFilePath);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = AutoFindFile::getFullFilePath(a2, v15);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v12[0] = v8;
  v12[1] = v9;
  v13 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSideloadFeature;
  v14[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v10 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(v6, v14, &v13, v12, v7, 1);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x592,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10);
  std::wstring::_Tidy_deallocate((__int64)v15);
  return 1;
}
