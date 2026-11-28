/*
 * XREFs of _lambda_5e340e599b633c133a7fc455027c5afb_::operator() @ 0x1801EFFDC
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F216C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180165948 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F05D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5e340e599b633c133a7fc455027c5afb_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  char **v4; // rax
  _QWORD *v5; // rdx
  const char *v6; // r9
  int v7[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v8; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v9[72]; // [rsp+40h] [rbp-C8h] BYREF
  char *v10[5]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v11[7]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v8 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  v1 = (_QWORD *)(*(_QWORD *)a1 + 8LL);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)v7 = v1;
  *(_QWORD *)&v7[2] = v2;
  try
  {
    v3 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v7, &v8);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        198LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
    std::wstring::wstring(v10, (__m128i *)&off_1802DCA60);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v10, 1);
    v11[0] = off_1802D59D8;
    v12 = v11;
    memset_0(v9, 0, sizeof(v9));
    v4 = v10;
    if ( v10[3] >= (char *)8 )
      v4 = (char **)v10[0];
    *(_QWORD *)v7 = v4;
    *(char **)&v7[2] = v10[2];
    v8 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__m128i *)v7, &v8, (__int64)v11, (__int64)v9);
    if ( v12 )
    {
      v5 = v11;
      LOBYTE(v5) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v5);
    }
    std::wstring::_Tidy_deallocate(v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v6);
    JUMPOUT(0x1802C1AC6LL);
  }
}
