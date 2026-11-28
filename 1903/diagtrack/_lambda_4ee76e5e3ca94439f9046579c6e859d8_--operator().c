/*
 * XREFs of _lambda_4ee76e5e3ca94439f9046579c6e859d8_::operator() @ 0x180132894
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801369AC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180098EE8 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801336A4 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_4ee76e5e3ca94439f9046579c6e859d8_::operator()(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  _QWORD *v5; // rax
  _QWORD *v6; // rdx
  __int64 result; // rax
  const char *v8; // r9
  int v9[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v10; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h]
  _BYTE v12[72]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v14[7]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v15; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v11 = -2LL;
  v10 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  v1 = (_QWORD *)*a1;
  v2 = *a1 + 8LL;
  if ( v1[4] >= 8uLL )
    v2 = v1[1];
  v3 = v1[3];
  *(_QWORD *)v9 = v2;
  *(_QWORD *)&v9[2] = v3;
  try
  {
    v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        195LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
    std::wstring::wstring((__int64)v13, (const void **)&off_18029BFB0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v13, 1);
    v14[0] = off_1802970E0;
    v15 = v14;
    memset_0(v12, 0, sizeof(v12));
    v10 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    v5 = v13;
    if ( v13[3] >= 8uLL )
      v5 = (_QWORD *)v13[0];
    *(_QWORD *)v9 = v5;
    *(_QWORD *)&v9[2] = v13[2];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int128 *)v9, &v10, (__int64)v14, (__int64)v12);
    if ( v15 )
    {
      v6 = v14;
      LOBYTE(v6) = v15 != v14;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v6);
    }
    result = std::wstring::_Tidy_deallocate((__int64)v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xD3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v8);
    JUMPOUT(0x180132A5FLL);
  }
  return result;
}
