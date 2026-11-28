/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180185684
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011704C (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D461C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E2A70 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18001FDE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x1800209BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011DA30 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18012C4B0 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180185C88 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(__int64 a1)
{
  NTSTATUS Version; // eax
  int String; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 first_of; // rax
  __int16 v9; // r11
  __int64 v10; // rax
  __int16 v11; // r11
  __int64 v12; // rax
  __int16 v13; // r11
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  _DWORD v16[4]; // [rsp+20h] [rbp-1E8h] BYREF
  __int128 v17; // [rsp+30h] [rbp-1D8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-1C8h] BYREF
  char *Src[2]; // [rsp+160h] [rbp-A8h] BYREF
  __m128i v20; // [rsp+170h] [rbp-98h]
  char v21[16]; // [rsp+180h] [rbp-88h] BYREF
  __m128i si128; // [rsp+190h] [rbp-78h]
  _OWORD v23[2]; // [rsp+1A0h] [rbp-68h] BYREF
  _QWORD v24[2]; // [rsp+1C0h] [rbp-48h] BYREF
  __m128i v25; // [rsp+1D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2B2,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)Version);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v21 = 0;
  v17 = *(_OWORD *)&off_1802D8030;
  v23[0] = *(_OWORD *)&off_1802D8060;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             v23,
             (unsigned __int64)&v17,
             (__int64)v21);
  v5 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)String);
    std::wstring::_Tidy_deallocate((__int64)v21);
    return v5;
  }
  v20 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v6 = std::to_wstring(v24, VersionInformation.dwMajorVersion);
  std::wstring::append(Src, v6);
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::append(Src, L".");
  v7 = std::to_wstring(v24, VersionInformation.dwMinorVersion);
  std::wstring::append(Src, v7);
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::append(Src, L".");
  v23[0] = *(_OWORD *)&off_1802D8040;
  v17 = *(_OWORD *)&off_1802D8060;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v17, v23, v16) >= 0 )
  {
    first_of = std::wstring::find_first_of(v21, 46, 0LL);
    if ( first_of == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return 2147549183LL;
    }
    v10 = std::wstring::find_first_of(v21, v9, first_of + 1);
    if ( v10 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return 2147549183LL;
    }
    v12 = std::wstring::find_first_of(v21, v11, v10 + 1);
    if ( v12 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return 2147549183LL;
    }
    if ( std::wstring::find_first_of(v21, v13, v12 + 1) == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return 2147549183LL;
    }
    v14 = std::to_wstring(v23, VersionInformation.dwBuildNumber);
    std::wstring::append(Src, v14);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::append(Src, L".");
    v15 = std::to_wstring(v23, v16[0]);
    std::wstring::append(Src, v15);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24[0]) = 0;
    v23[0] = *(_OWORD *)&off_1802D8050;
    v17 = *(_OWORD *)&off_1802D8060;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v17,
                (unsigned __int64)v23,
                (__int64)v24) >= 0 )
    {
      std::wstring::append(Src);
      std::wstring::append(Src, v24);
    }
    std::wstring::append(Src);
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  else
  {
    std::wstring::append(Src, v21);
  }
  std::wstring::operator=(a1, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v21);
  return 0LL;
}
