/*
 * XREFs of ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x180149F88
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x180149BDC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@AEA_N6@Z @ 0x180149E98 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@@Z @ 0x18019CA5C (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_18019CA5C.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18019E03C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800DF3FC (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180150CE8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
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
  _QWORD v15[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v16[3]; // [rsp+30h] [rbp-40h] BYREF
  LPCWSTR pszPath[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v16[2] = a1;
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
  std::wstring::wstring((_QWORD *)(a1 + 72), a2);
  std::wstring::wstring((_QWORD *)(a1 + 104), a3);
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
        (void *)0x60,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(a1, pszPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 1);
    v12 = (const WCHAR *)pszPath;
    if ( v18 >= 8 )
      v12 = pszPath[0];
    if ( !PathFileExistsW(v12) )
    {
      v15[0] = L"{ \"settings\": { \"PATCH\": [] } }";
      v15[1] = 31LL;
      v13 = pszPath;
      if ( v18 >= 8 )
        v13 = (LPCWSTR *)pszPath[0];
      v16[0] = v13;
      v16[1] = pszPath[2];
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v16, v15);
    }
    std::wstring::_Tidy_deallocate((__int64)pszPath);
  }
  return a1;
}
