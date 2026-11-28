/*
 * XREFs of _lambda_2f064312f20984696969a8c33c8f686f_::operator() @ 0x180021D60
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2f064312f20984696969a8c33c8f686f__bool_AutoFindFile_const_&_::_Do_call @ 0x180022D20 (std--_Func_impl_no_alloc__lambda_2f064312f20984696969a8c33c8f686f__bool_AutoFindFil_ea_180022D20.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x18009F058 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801124C8 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_2f064312f20984696969a8c33c8f686f_::operator()(__int64 **a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 FullFilePath; // rdx
  __int64 *v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  char v10; // [rsp+28h] [rbp-A0h]
  __int128 v11; // [rsp+40h] [rbp-88h] BYREF
  __int128 v12; // [rsp+50h] [rbp-78h] BYREF
  __int128 v13; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v14[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = **a1;
  if ( v4 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v14);
    std::vector<std::wstring>::emplace_back<std::wstring>(v4, FullFilePath);
    std::wstring::~wstring((__int64)v14);
  }
  v6 = a1[1];
  v7 = AutoFindFile::getFullFilePath(a2, v15);
  v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v7, v14);
  v12 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSideloadFeature;
  v13 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v10 = 1;
  v8 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
         (_DWORD)v6,
         (unsigned int)&v13,
         (unsigned int)&v12,
         (unsigned int)&v11,
         (__int64)a1[2],
         v10,
         -2LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1379LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::~wstring((__int64)v15);
  return 1;
}
