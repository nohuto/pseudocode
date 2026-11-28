/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18017532C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180138334 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D30A0 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0B10 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18002EBC8 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D32A0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18011F974 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180176A50 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(__int64 a1)
{
  NTSTATUS Version; // eax
  int String; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 first_of; // rax
  __int16 v19; // r11
  __int64 v20; // rax
  __int16 v21; // r11
  __int64 v22; // rax
  __int16 v23; // r11
  _QWORD *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  _QWORD *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r9
  _DWORD v34[4]; // [rsp+20h] [rbp-1E8h] BYREF
  __int128 v35; // [rsp+30h] [rbp-1D8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-1C8h] BYREF
  char *Src[2]; // [rsp+160h] [rbp-A8h] BYREF
  __m128i v38; // [rsp+170h] [rbp-98h]
  char *v39[2]; // [rsp+180h] [rbp-88h] BYREF
  __m128i si128; // [rsp+190h] [rbp-78h]
  _OWORD v41[2]; // [rsp+1A0h] [rbp-68h] BYREF
  char *v42[2]; // [rsp+1C0h] [rbp-48h] BYREF
  __m128i v43; // [rsp+1D0h] [rbp-38h]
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
  LOWORD(v39[0]) = 0;
  v35 = *(_OWORD *)&off_1802DAF00;
  v41[0] = *(_OWORD *)&off_1802DAF20;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             v41,
             (unsigned __int64)&v35,
             (__int64)v39);
  v5 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)String);
    std::wstring::_Tidy_deallocate(v39);
    return v5;
  }
  v38 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v6 = std::to_wstring(v42, VersionInformation.dwMajorVersion);
  std::wstring::append(Src, v6, v7, v8);
  std::wstring::_Tidy_deallocate(v42);
  std::wstring::append(Src, L".", v9, v10);
  v11 = std::to_wstring(v42, VersionInformation.dwMinorVersion);
  std::wstring::append(Src, v11, v12, v13);
  std::wstring::_Tidy_deallocate(v42);
  std::wstring::append(Src, L".", v14, v15);
  v41[0] = *(_OWORD *)&off_1802DAF10;
  v35 = *(_OWORD *)&off_1802DAF20;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v35, v41, v34) >= 0 )
  {
    first_of = std::wstring::find_first_of((char *)v39, 46, 0LL);
    if ( first_of == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v39);
      return 2147549183LL;
    }
    v20 = std::wstring::find_first_of((char *)v39, v19, first_of + 1);
    if ( v20 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v39);
      return 2147549183LL;
    }
    v22 = std::wstring::find_first_of((char *)v39, v21, v20 + 1);
    if ( v22 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v39);
      return 2147549183LL;
    }
    if ( std::wstring::find_first_of((char *)v39, v23, v22 + 1) == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v39);
      return 2147549183LL;
    }
    v24 = std::to_wstring(v41, VersionInformation.dwBuildNumber);
    std::wstring::append(Src, v24, v25, v26);
    std::wstring::_Tidy_deallocate((char **)v41);
    std::wstring::append(Src, L".", v27, v28);
    v29 = std::to_wstring(v41, v34[0]);
    std::wstring::append(Src, v29, v30, v31);
    std::wstring::_Tidy_deallocate((char **)v41);
    v43 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v42[0]) = 0;
    v41[0] = *(_OWORD *)&off_1802DAF30;
    v35 = *(_OWORD *)&off_1802DAF20;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v35,
                (unsigned __int64)v41,
                (__int64)v42) >= 0 )
    {
      std::wstring::append(Src);
      std::wstring::append(Src, v42, v32, v33);
    }
    std::wstring::append(Src);
    std::wstring::_Tidy_deallocate(v42);
  }
  else
  {
    std::wstring::append(Src, v39, v16, v17);
  }
  std::wstring::operator=(a1, (__int64)Src);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v39);
  return 0LL;
}
