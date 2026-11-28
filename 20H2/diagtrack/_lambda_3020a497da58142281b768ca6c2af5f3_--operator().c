/*
 * XREFs of _lambda_3020a497da58142281b768ca6c2af5f3_::operator() @ 0x1801E4318
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3020a497da58142281b768ca6c2af5f3__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EA590 (std--_Func_impl_no_alloc__lambda_3020a497da58142281b768ca6c2af5f3__bool_AutoFindFil_ea_1801EA590.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800BE140 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D5AF4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D5AF4.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18013DA74 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_3020a497da58142281b768ca6c2af5f3_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  _OWORD *FullFilePath; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int128 v16; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h]
  __int64 v19; // [rsp+58h] [rbp-11h]
  __int128 v20[2]; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v21[2]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( **(_QWORD **)a1 )
  {
    v18 = 0LL;
    v19 = 7LL;
    LOWORD(v17) = 0;
    v16 = *(_OWORD *)&off_1802D1808;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16, (__int64)&v17);
    if ( v18 )
    {
      v8 = **(_QWORD **)a1;
      FullFilePath = AutoFindFile::getFullFilePath(a2, v20, v6, v7);
      std::vector<std::wstring>::emplace_back<std::wstring>(v8, (__int64)FullFilePath);
      std::wstring::_Tidy_deallocate((char **)v20);
    }
    std::wstring::_Tidy_deallocate((char **)&v17);
  }
  v10 = *(_QWORD *)(a1 + 8);
  v11 = *(_QWORD *)(a1 + 16);
  v12 = AutoFindFile::getFullFilePath(a2, v21, a3, a4);
  v13 = v12[2];
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  *(_QWORD *)&v16 = v12;
  *((_QWORD *)&v16 + 1) = v13;
  v20[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
  v17 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v14 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(v10, &v17, v20, &v16, v11, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5A9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v14);
  std::wstring::_Tidy_deallocate((char **)v21);
  return 1;
}
