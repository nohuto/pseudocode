/*
 * XREFs of _lambda_5e340e599b633c133a7fc455027c5afb_::operator() @ 0x1801F206C
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F412C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D196C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F2590 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5e340e599b633c133a7fc455027c5afb_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int64 result; // rax
  const char *v7; // r9
  int v8[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v10[72]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[5]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v12[7]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v9 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
  v1 = (_QWORD *)(*(_QWORD *)a1 + 8LL);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)v8 = v1;
  *(_QWORD *)&v8[2] = v2;
  try
  {
    v3 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v8, &v9);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xC6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
    std::wstring::wstring(v11, (__m128i *)&off_1802D9720);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v11, 1);
    v12[0] = off_1802D2C60;
    v13 = v12;
    memset_0(v10, 0, sizeof(v10));
    v4 = v11;
    if ( v11[3] >= 8uLL )
      v4 = (_QWORD *)v11[0];
    *(_QWORD *)v8 = v4;
    *(_QWORD *)&v8[2] = v11[2];
    v9 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int128 *)v8, &v9, (__int64)v12, (__int64)v10);
    if ( v13 )
    {
      v5 = v12;
      LOBYTE(v5) = v13 != v12;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v5);
    }
    result = std::wstring::_Tidy_deallocate((__int64)v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v7);
    JUMPOUT(0x1802BF3C8LL);
  }
  return result;
}
