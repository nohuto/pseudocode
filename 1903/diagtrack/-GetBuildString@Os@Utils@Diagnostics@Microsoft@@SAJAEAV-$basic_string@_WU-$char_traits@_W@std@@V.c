/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180069AA8
 * Callers:
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800698B8 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E2878 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180102950 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD670 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180038DE0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800405C4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800408F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18005492C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@K@Z @ 0x18005A764 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18006AF08 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(_OWORD *a1)
{
  NTSTATUS Version; // eax
  __int64 result; // rax
  int String; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  unsigned __int64 *v7; // rdx
  unsigned __int64 *v8; // rax
  __int128 *v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int128 *v12; // r10
  unsigned __int64 v13; // r11
  __int128 *v14; // rcx
  __int64 v15; // rax
  __int128 *v16; // r10
  unsigned __int64 v17; // r11
  __int64 v18; // rdi
  __int128 *v19; // rcx
  __int64 v20; // rax
  __int128 *v21; // r10
  unsigned __int64 v22; // r11
  __int64 v23; // rbx
  __int128 *v24; // rcx
  __int64 v25; // rsi
  unsigned __int64 *v26; // rdx
  unsigned __int64 *v27; // rax
  unsigned int v28[4]; // [rsp+20h] [rbp-1F8h] BYREF
  __int128 v29; // [rsp+30h] [rbp-1E8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-1D8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-1C8h] BYREF
  void *v32[2]; // [rsp+170h] [rbp-A8h] BYREF
  __m128i v33; // [rsp+180h] [rbp-98h]
  __int128 v34; // [rsp+190h] [rbp-88h] BYREF
  __m128i si128; // [rsp+1A0h] [rbp-78h]
  __int128 v36[2]; // [rsp+1B0h] [rbp-68h] BYREF
  _OWORD v37[2]; // [rsp+1D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v30 = -2LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2AF,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)Version);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v34) = 0;
  v29 = *(_OWORD *)&off_1802926F8;
  v36[0] = *(_OWORD *)&off_180292718;
  try
  {
    String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v36, (const void **)&v29, &v34);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)String);
      std::wstring::~wstring((__int64)&v34);
      return v5;
    }
    v33 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v32[0]) = 0;
    v7 = (unsigned __int64 *)std::to_wstring((__int64)v37, VersionInformation.dwMajorVersion);
    std::wstring::append(v32, v7);
    std::wstring::~wstring((__int64)v37);
    std::wstring::append(v32, (__int64)L".");
    v8 = (unsigned __int64 *)std::to_wstring((__int64)v37, VersionInformation.dwMinorVersion);
    std::wstring::append(v32, v8);
    std::wstring::~wstring((__int64)v37);
    std::wstring::append(v32, (__int64)L".");
    v36[0] = *(_OWORD *)&off_180292708;
    v29 = *(_OWORD *)&off_180292718;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v29, (const void **)v36, v28) >= 0 )
    {
      v9 = &v34;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (__int128 *)v34;
      v10 = si128.m128i_i64[0];
      v11 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v9, si128.m128i_u64[0], 0LL, 46);
      if ( v11 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::~wstring((__int64)v32);
        std::wstring::~wstring((__int64)&v34);
        return 2147549183LL;
      }
      v14 = &v34;
      if ( v13 >= 8 )
        v14 = v12;
      v15 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v14, v10, v11 + 1, 46);
      v18 = v15;
      if ( v15 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::~wstring((__int64)v32);
        std::wstring::~wstring((__int64)&v34);
        return 2147549183LL;
      }
      v19 = &v34;
      if ( v17 >= 8 )
        v19 = v16;
      v20 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v19, v10, v15 + 1, 46);
      v23 = v20;
      if ( v20 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::~wstring((__int64)v32);
        std::wstring::~wstring((__int64)&v34);
        return 2147549183LL;
      }
      v24 = &v34;
      if ( v22 >= 8 )
        v24 = v21;
      v25 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v24, v10, v20 + 1, 46);
      if ( v25 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::~wstring((__int64)v32);
        std::wstring::~wstring((__int64)&v34);
        return 2147549183LL;
      }
      v26 = (unsigned __int64 *)std::to_wstring((__int64)v36, VersionInformation.dwBuildNumber);
      std::wstring::append(v32, v26);
      std::wstring::~wstring((__int64)v36);
      std::wstring::append(v32, (__int64)L".");
      v27 = (unsigned __int64 *)std::to_wstring((__int64)v36, v28[0]);
      std::wstring::append(v32, v27);
      std::wstring::~wstring((__int64)v36);
      v37[1] = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v37[0]) = 0;
      v36[0] = *(_OWORD *)&off_180292728;
      v29 = *(_OWORD *)&off_180292718;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v29, (const void **)v36, v37) >= 0 )
      {
        std::wstring::append(v32, &v34, v18, v23 - v18 + 1);
        std::wstring::append(v32, (unsigned __int64 *)v37);
        std::wstring::append(v32, &v34, v25, -1LL);
      }
      else
      {
        std::wstring::append(v32, &v34, v18, -1LL);
      }
      std::wstring::~wstring((__int64)v37);
    }
    else
    {
      std::wstring::append(v32, (unsigned __int64 *)&v34);
    }
    std::wstring::operator=(a1, (__int64)v32);
    std::wstring::~wstring((__int64)v32);
    std::wstring::~wstring((__int64)&v34);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v6);
  }
  return result;
}
