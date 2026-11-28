/*
 * XREFs of ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800AF0E8
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800B8160 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_09e3fbba08a1f83d356826dfc7ced55a__void_ @ 0x180019344 (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(AutoFindFile_co.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A7EDC (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A944C (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileCloudState@123@@Z @ 0x1800B0294 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800B7660 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadAllSettingsFiles(__int64 a1, __int64 a2)
{
  void **v3; // rax
  int SettingsFromFile; // eax
  __int128 *v5; // rax
  __int64 (__fastcall ***v6)(); // rdx
  void **v7; // rax
  int v8; // eax
  WCHAR *v9; // rax
  __int128 *v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  __m128i v13; // [rsp+30h] [rbp-1B8h] BYREF
  _BYTE v14[64]; // [rsp+40h] [rbp-1A8h] BYREF
  char v15; // [rsp+80h] [rbp-168h]
  __int64 v16; // [rsp+88h] [rbp-160h]
  _BYTE v17[64]; // [rsp+90h] [rbp-158h] BYREF
  __int128 Src; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE *v19; // [rsp+E0h] [rbp-108h]
  __int128 v20; // [rsp+F0h] [rbp-F8h] BYREF
  __m128i si128; // [rsp+100h] [rbp-E8h]
  __int128 *v22; // [rsp+128h] [rbp-C0h]
  WCHAR v23[8]; // [rsp+130h] [rbp-B8h] BYREF
  __m128i v24; // [rsp+140h] [rbp-A8h]
  _OWORD v25[2]; // [rsp+150h] [rbp-98h] BYREF
  __int64 (__fastcall **v26)(); // [rsp+170h] [rbp-78h] BYREF
  __int128 v27; // [rsp+178h] [rbp-70h]
  _BYTE *v28; // [rsp+188h] [rbp-60h]
  __int64 (__fastcall ***v29)(); // [rsp+1A8h] [rbp-40h]
  _BYTE v30[32]; // [rsp+1B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]
  __int64 v32; // [rsp+1F8h] [rbp+10h] BYREF

  v32 = a2;
  v16 = -2LL;
  try
  {
    Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v17);
    v13 = *(__m128i *)&off_18026F0D0;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v13) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v20) = 0;
      std::wstring::assign((char *)&v20, L"%DiagtrackStorageRoot%\\DownloadedSettings", 0x29uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v20, 1);
      v13 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
      v3 = std::operator+<wchar_t>((void **)&Src, &v20, L"\\");
      Microsoft::Diagnostics::operator+((__int64)v25, (__int64)v3, (const void **)&v13);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v17, v25, 0LL, 0);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1190LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile);
      *(_QWORD *)&Src = v25;
      *((_QWORD *)&Src + 1) = a1;
      v19 = v17;
      v26 = off_1802650D8;
      v27 = Src;
      v28 = v17;
      v29 = &v26;
      memset_0(v14, 0, 0x48uLL);
      v14[0] = 0;
      v15 = 0;
      Src = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
      v5 = &v20;
      if ( si128.m128i_i64[1] >= 8uLL )
        v5 = (__int128 *)v20;
      v13.m128i_i64[0] = (__int64)v5;
      v13.m128i_i64[1] = si128.m128i_i64[0];
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v13.m128i_i8,
        &Src,
        (__int64)&v26,
        (__int64)v14);
      if ( v29 )
      {
        v6 = &v26;
        LOBYTE(v6) = v29 != &v26;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v29)[4])(v29, v6);
      }
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)&v20);
    }
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    v23[0] = 0;
    std::wstring::assign((char *)v23, L"%DiagtrackStorageRoot%\\Sideload", 0x1FuLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v23, 1);
    Src = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
    v7 = std::operator+<wchar_t>((void **)&v26, v23, L"\\");
    Microsoft::Diagnostics::operator+((__int64)v30, (__int64)v7, (const void **)&Src);
    std::wstring::_Tidy_deallocate((__int64)&v26);
    v8 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, v17, v30, 0LL, 1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1295LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    *(_QWORD *)&v20 = &v32;
    *((_QWORD *)&v20 + 1) = v30;
    si128.m128i_i64[0] = a1;
    si128.m128i_i64[1] = (__int64)v17;
    v25[0] = v20;
    v25[1] = si128;
    std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_09e3fbba08a1f83d356826dfc7ced55a__void_(
      (__int64)&v20,
      v25);
    memset_0(v14, 0, 0x48uLL);
    v14[0] = 0;
    v15 = 0;
    Src = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
    v9 = v23;
    if ( v24.m128i_i64[1] >= 8uLL )
      v9 = *(WCHAR **)v23;
    v13.m128i_i64[0] = (__int64)v9;
    v13.m128i_i64[1] = v24.m128i_i64[0];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v13.m128i_i8,
      &Src,
      (__int64)&v20,
      (__int64)v14);
    if ( v22 )
    {
      v10 = &v20;
      LOBYTE(v10) = v22 != &v20;
      (*(void (__fastcall **)(__int128 *, __int128 *))(*(_QWORD *)v22 + 32LL))(v22, v10);
    }
    Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(a1, v17);
    std::wstring::_Tidy_deallocate((__int64)v30);
    std::wstring::_Tidy_deallocate((__int64)v23);
    Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x535,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v11);
  }
  return result;
}
