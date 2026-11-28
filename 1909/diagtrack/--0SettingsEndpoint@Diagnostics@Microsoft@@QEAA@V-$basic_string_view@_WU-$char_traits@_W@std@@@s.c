/*
 * XREFs of ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x18009FDC8
 * Callers:
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@AEA_N6@Z @ 0x18009F464 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@@Z @ 0x18009F578 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_18009F578.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800A281C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A54BC (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B026C (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=6
__int64 Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
        __int64 a1,
        const void **a2,
        const void **a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        char a9,
        char a10,
        ...)
{
  const WCHAR *v12; // rcx
  LPCWSTR *v13; // rax
  __int128 v15; // [rsp+20h] [rbp-60h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h]
  __int64 v17; // [rsp+38h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszPath[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v16 = -2LL;
  v17 = a1;
  *(_WORD *)a1 = 0;
  *(_BYTE *)(a1 + 2) = 0;
  *(_BYTE *)(a1 + 3) = a9;
  *(_BYTE *)(a1 + 4) = a10;
  *(_WORD *)(a1 + 6) = a4;
  *(_WORD *)(a1 + 8) = a5;
  *(_WORD *)(a1 + 10) = a6;
  *(_WORD *)(a1 + 12) = a7;
  *(_WORD *)(a1 + 14) = a8;
  *(_DWORD *)(a1 + 16) = 30;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  std::wstring::wstring(a1 + 72, a2);
  std::wstring::wstring(a1 + 104, a3);
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 7LL;
  *(_WORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 7LL;
  *(_WORD *)(a1 + 168) = 0;
  if ( a7 == 1 )
  {
    if ( a10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(a1, pszPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 1);
    v12 = (const WCHAR *)pszPath;
    if ( v20 >= 8 )
      v12 = pszPath[0];
    if ( !PathFileExistsW(v12) )
    {
      *(_QWORD *)&v15 = L"{ \"settings\": { \"PATCH\": [] } }";
      *((_QWORD *)&v15 + 1) = 31LL;
      v18 = v15;
      v13 = pszPath;
      if ( v20 >= 8 )
        v13 = (LPCWSTR *)pszPath[0];
      *(_QWORD *)&v15 = v13;
      *((LPCWSTR *)&v15 + 1) = pszPath[2];
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(&v15, &v18);
    }
    std::wstring::_Tidy_deallocate((__int64)pszPath);
  }
  return a1;
}
