/*
 * XREFs of ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800A5A90
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800AD460 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_d337d34867258ca66f82946e219aef49__void_ @ 0x180015FD0 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFile_const_-)__.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004C93C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005789C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005789C.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009FA44 (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A0FF4 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1800A6BD0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800ACA68 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadAllSettingsFiles(__int64 a1, __int64 a2)
{
  void **v3; // rax
  int SettingsFromFile; // eax
  __int128 *v5; // rax
  __int64 (__fastcall ***v6)(); // rdx
  void **v7; // rax
  int v8; // eax
  _QWORD *v9; // rax
  __int128 *v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  __int128 v13; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-1A8h]
  _BYTE v15[56]; // [rsp+48h] [rbp-1A0h] BYREF
  _BYTE v16[80]; // [rsp+80h] [rbp-168h] BYREF
  __int128 Src; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE *v18; // [rsp+E0h] [rbp-108h]
  __int128 v19; // [rsp+F0h] [rbp-F8h] BYREF
  __int128 v20; // [rsp+100h] [rbp-E8h]
  __int128 *v21; // [rsp+128h] [rbp-C0h]
  _QWORD v22[4]; // [rsp+130h] [rbp-B8h] BYREF
  _OWORD v23[2]; // [rsp+150h] [rbp-98h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+170h] [rbp-78h] BYREF
  __int128 v25; // [rsp+178h] [rbp-70h]
  _BYTE *v26; // [rsp+188h] [rbp-60h]
  __int64 (__fastcall ***v27)(); // [rsp+1A8h] [rbp-40h]
  _BYTE v28[32]; // [rsp+1B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]
  __int64 v30; // [rsp+1F8h] [rbp+10h] BYREF

  v30 = a2;
  v14 = -2LL;
  try
  {
    Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v15);
    v13 = *(_OWORD *)&off_18029F160;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v13) )
    {
      std::wstring::wstring((__int64)&v19, (const void **)&off_180296E38);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v19, 1);
      v13 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
      v3 = std::operator+<wchar_t>((void **)&Src, &v19, L"\\");
      Microsoft::Diagnostics::operator+((__int64)v23, (__int64)v3, (const void **)&v13);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v15, v23, 0LL, 0);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1328LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile);
      *(_QWORD *)&Src = v23;
      *((_QWORD *)&Src + 1) = a1;
      v18 = v15;
      v24 = off_180294078;
      v25 = Src;
      v26 = v15;
      v27 = &v24;
      memset_0(v16, 0, 0x48uLL);
      Src = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
      v5 = &v19;
      if ( *((_QWORD *)&v20 + 1) >= 8uLL )
        v5 = (__int128 *)v19;
      *(_QWORD *)&v13 = v5;
      *((_QWORD *)&v13 + 1) = v20;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v13, &Src, (__int64)&v24, (__int64)v16);
      if ( v27 )
      {
        v6 = &v24;
        LOBYTE(v6) = v27 != &v24;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v27)[4])(v27, v6);
      }
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)&v19);
    }
    std::wstring::wstring((__int64)v22, (const void **)&off_18029F130);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v22, 1);
    Src = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
    v7 = std::operator+<wchar_t>((void **)&v24, v22, L"\\");
    Microsoft::Diagnostics::operator+((__int64)v28, (__int64)v7, (const void **)&Src);
    std::wstring::_Tidy_deallocate((__int64)&v24);
    v8 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v15, v28, 0LL, 1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1439LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    *(_QWORD *)&v19 = &v30;
    *((_QWORD *)&v19 + 1) = v28;
    *(_QWORD *)&v20 = a1;
    *((_QWORD *)&v20 + 1) = v15;
    v23[0] = v19;
    v23[1] = v20;
    std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_d337d34867258ca66f82946e219aef49__void_(
      (__int64)&v19,
      v23);
    memset_0(v16, 0, 0x48uLL);
    Src = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
    v9 = v22;
    if ( v22[3] >= 8uLL )
      v9 = (_QWORD *)v22[0];
    *(_QWORD *)&v13 = v9;
    *((_QWORD *)&v13 + 1) = v22[2];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v13, &Src, (__int64)&v19, (__int64)v16);
    if ( v21 )
    {
      v10 = &v19;
      LOBYTE(v10) = v21 != &v19;
      (*(void (__fastcall **)(__int128 *, __int128 *))(*(_QWORD *)v21 + 32LL))(v21, v10);
    }
    Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(a1, v15);
    std::wstring::_Tidy_deallocate((__int64)v28);
    std::wstring::_Tidy_deallocate((__int64)v22);
    Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5C4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v11);
  }
  return result;
}
