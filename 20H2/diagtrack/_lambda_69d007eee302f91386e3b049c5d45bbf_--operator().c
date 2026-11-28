/*
 * XREFs of _lambda_69d007eee302f91386e3b049c5d45bbf_::operator() @ 0x1801E478C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_69d007eee302f91386e3b049c5d45bbf__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EA5E0 (std--_Func_impl_no_alloc__lambda_69d007eee302f91386e3b049c5d45bbf__bool_AutoFindFil_ea_1801EA5E0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800BE140 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18013DA74 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_69d007eee302f91386e3b049c5d45bbf_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  _OWORD *FullFilePath; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  _QWORD v14[2]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v15; // [rsp+40h] [rbp-19h] BYREF
  __int128 v16[2]; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v17[2]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v6 = **(_QWORD **)a1;
  if ( v6 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v16, a3, a4);
    std::vector<std::wstring>::emplace_back<std::wstring>(v6, (__int64)FullFilePath);
    std::wstring::_Tidy_deallocate((char **)v16);
  }
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(a1 + 16);
  v10 = AutoFindFile::getFullFilePath(a2, v17, a3, a4);
  v11 = v10[2];
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  v14[0] = v10;
  v14[1] = v11;
  v15 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSideloadFeature;
  v16[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v12 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(v8, v16, &v15, v14, v9, 1);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x592,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12);
  std::wstring::_Tidy_deallocate((char **)v17);
  return 1;
}
