/*
 * XREFs of _lambda_004ace91b085baa85c13d31d191609ca_::operator() @ 0x1800228BC
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180040B24 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_004ace91b085baa85c13d31d191609ca_::operator()(_QWORD *a1)
{
  _OWORD *v1; // rax
  int v2; // eax
  __int64 result; // rax
  const char *v4; // r9
  int v5[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v6; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-D8h]
  _BYTE v8[16]; // [rsp+48h] [rbp-D0h] BYREF
  _BYTE v9[72]; // [rsp+58h] [rbp-C0h] BYREF
  WCHAR v10[16]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v11[8]; // [rsp+C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v7 = -2LL;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  v1 = (_OWORD *)std::wstring::operator std::wstring_view(*a1 + 8LL, v8);
  try
  {
    *(_OWORD *)v5 = *v1;
    v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v5, &v6);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xC4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v2,
        v5[0]);
      JUMPOUT(0x180022A1CLL);
    }
    *(_OWORD *)v5 = *(_OWORD *)&off_1802680A0;
    std::wstring::wstring(v10, v5);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v10, 1);
    v11[0] = off_1802657B8;
    v11[7] = v11;
    memset_0(v9, 0, sizeof(v9));
    v9[0] = 0;
    v9[64] = 0;
    *(_OWORD *)v5 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v6 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v8);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v6, v5, v11, v9);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v11);
    result = std::wstring::~wstring((__int64)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xD4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v4);
    JUMPOUT(0x180022A5CLL);
  }
  return result;
}
