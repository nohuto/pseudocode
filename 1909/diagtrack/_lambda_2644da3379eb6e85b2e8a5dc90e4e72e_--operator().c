/*
 * XREFs of _lambda_2644da3379eb6e85b2e8a5dc90e4e72e_::operator() @ 0x180021BF4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2644da3379eb6e85b2e8a5dc90e4e72e__bool_AutoFindFile_const_&_::_Do_call @ 0x180022D10 (std--_Func_impl_no_alloc__lambda_2644da3379eb6e85b2e8a5dc90e4e72e__bool_AutoFindFil_ea_180022D10.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x18009F058 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801124C8 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_2644da3379eb6e85b2e8a5dc90e4e72e_::operator()(__int64 **a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 FullFilePath; // rax
  __int64 *v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  char v10; // [rsp+30h] [rbp-61h]
  __int128 v11; // [rsp+38h] [rbp-59h] BYREF
  __int64 v12; // [rsp+48h] [rbp-49h]
  __int128 v13; // [rsp+58h] [rbp-39h] BYREF
  _WORD v14[8]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v15; // [rsp+78h] [rbp-19h]
  __int64 v16; // [rsp+80h] [rbp-11h]
  _OWORD v17[2]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v12 = -2LL;
  if ( **a1 )
  {
    v15 = 0LL;
    v16 = 7LL;
    v14[0] = 0;
    v11 = *(_OWORD *)&off_180297130;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v11, v14);
    if ( v15 )
    {
      v4 = **a1;
      FullFilePath = AutoFindFile::getFullFilePath(a2, v17);
      std::vector<std::wstring>::emplace_back<std::wstring>(v4, FullFilePath);
      std::wstring::~wstring((__int64)v17);
    }
    std::wstring::~wstring((__int64)v14);
  }
  v6 = a1[1];
  v7 = AutoFindFile::getFullFilePath(a2, v18);
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v7, v14);
  v13 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
  v17[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v10 = 0;
  v8 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
         (_DWORD)v6,
         (unsigned int)v17,
         (unsigned int)&v13,
         (unsigned int)&v11,
         (__int64)a1[2],
         v10,
         v11,
         v12);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1402LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::~wstring((__int64)v18);
  return 1;
}
