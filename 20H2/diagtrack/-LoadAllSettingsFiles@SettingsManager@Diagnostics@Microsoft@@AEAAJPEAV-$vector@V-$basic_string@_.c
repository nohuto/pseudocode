/*
 * XREFs of ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18010E468
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18010D2F8 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18002E130 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002E130.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800ACCEC (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180133144 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180146C08 (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18019321C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadAllSettingsFiles(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // r9
  int v5; // eax
  _QWORD *v6; // rax
  __int64 v7; // r9
  int SettingsFromFile; // eax
  __int128 *v9; // rax
  __int64 (__fastcall ***v10)(); // rdx
  _QWORD *v11; // rax
  __int64 v12; // r9
  int v13; // eax
  char **v14; // rax
  __int64 (__fastcall ***v15)(); // rdx
  __m128i v17; // [rsp+30h] [rbp-1C8h] BYREF
  __int64 **v18[7]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v19[72]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v20; // [rsp+C0h] [rbp-138h] BYREF
  __int128 v21; // [rsp+D0h] [rbp-128h]
  __m128i Src; // [rsp+E0h] [rbp-118h] BYREF
  __int128 v23; // [rsp+F0h] [rbp-108h]
  char *v24[4]; // [rsp+100h] [rbp-F8h] BYREF
  __int64 (__fastcall **v25)(); // [rsp+120h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+128h] [rbp-D0h]
  __int128 v27; // [rsp+138h] [rbp-C0h]
  __int64 (__fastcall ***v28)(); // [rsp+158h] [rbp-A0h]
  __int64 (__fastcall **v29)(); // [rsp+160h] [rbp-98h] BYREF
  __m128i v30; // [rsp+168h] [rbp-90h]
  __int128 v31; // [rsp+178h] [rbp-80h]
  __int64 (__fastcall ***v32)(); // [rsp+198h] [rbp-60h]
  char *v33[4]; // [rsp+1A0h] [rbp-58h] BYREF
  char *v34[4]; // [rsp+1C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]
  __int64 v36; // [rsp+208h] [rbp+10h] BYREF

  v36 = a2;
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v18);
  v17 = *(__m128i *)&off_1802DB690;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v17.m128i_i8) )
  {
    std::wstring::wstring(&v20, (__m128i *)&off_1802D3808);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v20, 1);
    v17 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
    v3 = std::operator+<wchar_t>(&Src, &v20, L"\\");
    Microsoft::Diagnostics::operator+(&v25, (__int64)v3, &v17, v4);
    std::wstring::_Tidy_deallocate((char **)&Src);
    v5 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v18, &v25, 0LL, 0);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x56D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v5);
    v17 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_dpswSettingsFilename;
    v6 = std::operator+<wchar_t>(&v29, &v20, L"\\");
    Microsoft::Diagnostics::operator+(v33, (__int64)v6, &v17, v7);
    std::wstring::_Tidy_deallocate((char **)&v29);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v18, v33, 0LL, 1);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x574,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    memset_0(v19, 0, sizeof(v19));
    Src.m128i_i64[0] = (__int64)&v25;
    Src.m128i_i64[1] = (__int64)v33;
    *(_QWORD *)&v23 = a1;
    *((_QWORD *)&v23 + 1) = v18;
    v29 = off_1802D4908;
    v30 = Src;
    v31 = v23;
    v32 = &v29;
    v9 = &v20;
    if ( *((_QWORD *)&v21 + 1) >= 8uLL )
      v9 = (__int128 *)v20;
    v17.m128i_i64[0] = (__int64)v9;
    v17.m128i_i64[1] = v21;
    Src = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      &v17,
      (__int128 *)Src.m128i_i8,
      (__int64)&v29,
      (__int64)v19);
    if ( v32 )
    {
      v10 = &v29;
      LOBYTE(v10) = v32 != &v29;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v32)[4])(v32, v10);
    }
    std::wstring::_Tidy_deallocate(v33);
    std::wstring::_Tidy_deallocate((char **)&v25);
    std::wstring::_Tidy_deallocate((char **)&v20);
  }
  std::wstring::wstring(v24, (__m128i *)&off_1802DB670);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v24, 1);
  Src = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
  v11 = std::operator+<wchar_t>(&v29, v24, L"\\");
  Microsoft::Diagnostics::operator+(v34, (__int64)v11, &Src, v12);
  std::wstring::_Tidy_deallocate((char **)&v29);
  v13 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v18, v34, 0LL, 1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5E5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v13);
  memset_0(v19, 0, sizeof(v19));
  *(_QWORD *)&v20 = &v36;
  *((_QWORD *)&v20 + 1) = v34;
  *(_QWORD *)&v21 = a1;
  *((_QWORD *)&v21 + 1) = v18;
  v25 = off_1802D48D8;
  v26 = v20;
  v27 = v21;
  v28 = &v25;
  v14 = v24;
  if ( v24[3] >= (char *)8 )
    v14 = (char **)v24[0];
  v17.m128i_i64[0] = (__int64)v14;
  v17.m128i_i64[1] = (__int64)v24[2];
  Src = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
    &v17,
    (__int128 *)Src.m128i_i8,
    (__int64)&v25,
    (__int64)v19);
  if ( v28 )
  {
    v15 = &v25;
    LOBYTE(v15) = v28 != &v25;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v28)[4])(v28, v15);
  }
  Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(a1, v18);
  std::wstring::_Tidy_deallocate(v34);
  std::wstring::_Tidy_deallocate(v24);
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v18);
  return 0LL;
}
