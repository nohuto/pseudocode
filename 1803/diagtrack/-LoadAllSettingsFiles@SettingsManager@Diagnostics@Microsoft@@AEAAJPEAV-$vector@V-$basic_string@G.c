/*
 * XREFs of ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180094280
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18009B168 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_f7167e9ade0299353c43647b132f5b80__void_ @ 0x18000F7D8 (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(AutoFindFile_co.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008DFC0 (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F138 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileCloudState@123@@Z @ 0x180095258 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@@Z @ 0x18009AB44 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@12.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadAllSettingsFiles(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2)
{
  bool v3; // bl
  char **v4; // rax
  int SettingsFromFile; // eax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  int v8; // eax
  char **v9; // rax
  int v10; // eax
  __int64 File_const_____ptr64____lambda_f7167e9ade0299353c43647b132f5b80__void; // rax
  const char *v12; // r9
  __int64 result; // rax
  _BYTE v14[56]; // [rsp+38h] [rbp-1B0h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+70h] [rbp-178h] BYREF
  __int128 v16; // [rsp+78h] [rbp-170h]
  _BYTE *v17; // [rsp+88h] [rbp-160h]
  __int64 (__fastcall ***v18)(); // [rsp+A8h] [rbp-140h]
  __int64 v19; // [rsp+B0h] [rbp-138h]
  __int128 Src; // [rsp+B8h] [rbp-130h] BYREF
  __int128 v21; // [rsp+C8h] [rbp-120h]
  unsigned __int16 v22[16]; // [rsp+D8h] [rbp-110h] BYREF
  char *v23[5]; // [rsp+F8h] [rbp-F0h] BYREF
  _OWORD v24[2]; // [rsp+120h] [rbp-C8h] BYREF
  WCHAR v25[16]; // [rsp+140h] [rbp-A8h] BYREF
  _OWORD v26[2]; // [rsp+160h] [rbp-88h] BYREF
  __int128 v27; // [rsp+180h] [rbp-68h] BYREF
  __m128i si128; // [rsp+190h] [rbp-58h]
  _BYTE v29[32]; // [rsp+1B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]
  __int64 v31; // [rsp+1F8h] [rbp+10h] BYREF

  v31 = a2;
  v19 = -2LL;
  try
  {
    Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v14);
    std::wstring::wstring((char *)v22, L"SkipDownloadedSettings");
    v3 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v22);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( v3 )
    {
      std::wstring::wstring((char *)v23, L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v23, 1);
      v4 = std::operator+<unsigned short>((char **)&Src, v23, L"\\");
      std::operator+<unsigned short>((__int64)v22, (const void **)v4, L"utc.app.json");
      std::wstring::_Tidy_deallocate((__int64)&Src);
      SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(this, v14, v22, 0LL, 0, 0);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1169LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile);
      std::wstring::wstring((char *)v24, L"*.json");
      *(_QWORD *)&Src = v22;
      *((_QWORD *)&Src + 1) = this;
      *(_QWORD *)&v21 = v14;
      v15 = off_1801F8830;
      v16 = Src;
      v17 = v14;
      v18 = &v15;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v23, (__int64)v24, (__int64)&v15);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v27);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)&v27,
                 L"%DiagtrackStorageRoot%\\OfflineSettings",
                 0x26uLL);
    v7 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
    Microsoft::Diagnostics::WideStringStream::AppendString(v7, L"offlineblocklist.json", 0x15uLL);
    v26[0] = v27;
    v26[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v27) = 0;
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v26, 1);
    v8 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(this, v14, v26, 0LL, 0, 1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1279LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    std::wstring::wstring((char *)v25, L"%DiagtrackStorageRoot%\\Sideload");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v25, 1);
    v9 = std::operator+<unsigned short>(v23, v25, L"\\");
    std::operator+<unsigned short>((__int64)v29, (const void **)v9, L"utc.app.json");
    std::wstring::_Tidy_deallocate((__int64)v23);
    v10 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(this, v14, v29, 0LL, 1, 0);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1292LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v10);
    std::wstring::wstring((char *)v22, L"*.json");
    *(_QWORD *)&Src = &v31;
    *((_QWORD *)&Src + 1) = v29;
    *(_QWORD *)&v21 = this;
    *((_QWORD *)&v21 + 1) = v14;
    v24[0] = Src;
    v24[1] = v21;
    File_const_____ptr64____lambda_f7167e9ade0299353c43647b132f5b80__void = std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_f7167e9ade0299353c43647b132f5b80__void_(
                                                                              (__int64)&v15,
                                                                              v24);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int64)v25,
      (__int64)v22,
      File_const_____ptr64____lambda_f7167e9ade0299353c43647b132f5b80__void);
    std::wstring::_Tidy_deallocate((__int64)v22);
    Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(
      this,
      (struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v14);
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)&v27);
    Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x532,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v12);
  }
  return result;
}
