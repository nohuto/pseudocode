/*
 * XREFs of _lambda_58a25699f2155de581200c534a41e18f_::operator() @ 0x1800E38D8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_58a25699f2155de581200c534a41e18f__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800F0130 (std--_Func_impl_no_alloc__lambda_58a25699f2155de581200c534a41e18f__bool_AutoFindFil_ea_1800F0130.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180034580 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@VScenarioType@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800E88F0 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@VScenarioT.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_58a25699f2155de581200c534a41e18f_::operator()(__int64 a1, __int64 a2)
{
  _OWORD *FullFilePath; // rax
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx
  int v8; // eax
  char v10; // [rsp+28h] [rbp-40h]
  _OWORD v11[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( **(_QWORD **)a1 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v11);
    std::vector<std::wstring>::emplace_back<std::wstring>(**(__int64 ***)a1, (__int64)FullFilePath);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  v5 = AutoFindFile::getFullFilePath(a2, v11);
  v7 = v5;
  if ( v5[3] >= 8uLL )
    v7 = (_QWORD *)*v5;
  v10 = 1;
  v8 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
         *(_QWORD *)(a1 + 8),
         v7,
         v6,
         0LL,
         *(_QWORD *)(a1 + 16),
         v10,
         -2LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1313LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((__int64)v11);
  return 1;
}
