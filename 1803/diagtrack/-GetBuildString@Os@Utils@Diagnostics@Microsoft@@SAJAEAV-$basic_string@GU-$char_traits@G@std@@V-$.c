/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006B46C
 * Callers:
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006B27C (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$cha.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x1800C5414 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D8E30 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003BD28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18006C69C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(_OWORD *a1)
{
  NTSTATUS Version; // eax
  __int64 result; // rax
  const char *v4; // r9
  int String; // eax
  unsigned int v6; // ebx
  _BYTE *v7; // rax
  __int128 *v8; // rdx
  _BYTE *v9; // rax
  __int128 *v10; // rdx
  __int128 *v11; // rdx
  __int128 *v12; // rcx
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  __int16 v15; // r9
  __int128 *v16; // r10
  unsigned __int64 v17; // r11
  __int128 *v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rax
  __int16 v21; // r9
  __int128 *v22; // r10
  unsigned __int64 v23; // r11
  __int64 v24; // rdi
  __int128 *v25; // rcx
  __int64 v26; // rax
  __int16 v27; // r9
  __int128 *v28; // r10
  unsigned __int64 v29; // r11
  __int64 v30; // rbx
  __int128 *v31; // rcx
  __int64 v32; // rsi
  _BYTE *v33; // rax
  _QWORD *v34; // rdx
  __int128 *v35; // rdx
  unsigned int v36; // [rsp+20h] [rbp-218h] BYREF
  __int64 v37; // [rsp+28h] [rbp-210h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-208h] BYREF
  __int128 v39; // [rsp+150h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+160h] [rbp-D8h]
  __int128 v41; // [rsp+170h] [rbp-C8h] BYREF
  __m128i v42; // [rsp+180h] [rbp-B8h]
  const void *Src[2]; // [rsp+190h] [rbp-A8h] BYREF
  __m128i v44; // [rsp+1A0h] [rbp-98h]
  _QWORD v45[5]; // [rsp+1B0h] [rbp-88h] BYREF
  _BYTE v46[48]; // [rsp+1DAh] [rbp-5Eh] BYREF
  _BYTE v47[6]; // [rsp+20Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v37 = -2LL;
  try
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x2D5,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               (const char *)(unsigned int)Version);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v39) = 0;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
               (const WCHAR *)L"BuildLabEx",
               &v39);
    v6 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)String);
      std::wstring::_Tidy_deallocate((__int64)&v39);
      return v6;
    }
    v44 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v7 = (_BYTE *)std::_UIntegral_to_buff<unsigned short,unsigned int>(v46, VersionInformation.dwMajorVersion);
    std::wstring::wstring((__int64)&v41, v7, v46);
    v8 = &v41;
    if ( v42.m128i_i64[1] >= 8uLL )
      v8 = (__int128 *)v41;
    std::wstring::append(Src, v8, v42.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v41);
    std::wstring::append(Src, L".", 1uLL);
    v9 = (_BYTE *)std::_UIntegral_to_buff<unsigned short,unsigned int>(v46, VersionInformation.dwMinorVersion);
    std::wstring::wstring((__int64)&v41, v9, v46);
    v10 = &v41;
    if ( v42.m128i_i64[1] >= 8uLL )
      v10 = (__int128 *)v41;
    std::wstring::append(Src, v10, v42.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v41);
    std::wstring::append(Src, L".", 1uLL);
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                (const WCHAR *)L"UBR",
                &v36) >= 0 )
    {
      v12 = &v39;
      if ( si128.m128i_i64[1] >= 8uLL )
        v12 = (__int128 *)v39;
      v13 = si128.m128i_i64[0];
      v14 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v12, si128.m128i_u64[0], 0LL, 46);
      if ( v14 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v39);
        return 2147549183LL;
      }
      v18 = &v39;
      if ( v17 >= 8 )
        v18 = v16;
      v19 = v14 + 1;
      v20 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v18, v13, v14 + 1, v15);
      v24 = v20;
      if ( v20 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v39);
        return 2147549183LL;
      }
      v25 = &v39;
      if ( v23 >= 8 )
        v25 = v22;
      v26 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v25, v13, v20 + 1, v21);
      v30 = v26;
      if ( v26 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v39);
        return 2147549183LL;
      }
      v31 = &v39;
      if ( v29 >= 8 )
        v31 = v28;
      v32 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v31, v13, v26 + 1, v27);
      if ( v32 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v39);
        return 2147549183LL;
      }
      std::wstring::append(Src, &v39, 0LL, v19);
      v33 = (_BYTE *)std::_UIntegral_to_buff<unsigned short,unsigned int>(v47, v36);
      std::wstring::wstring((__int64)v45, v33, v47);
      v34 = v45;
      if ( v45[3] >= 8uLL )
        v34 = (_QWORD *)v45[0];
      std::wstring::append(Src, v34, v45[2]);
      std::wstring::_Tidy_deallocate((__int64)v45);
      v42 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v41) = 0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                  (const WCHAR *)L"BuildBranch",
                  &v41) >= 0 )
      {
        std::wstring::append(Src, &v39, v24, v30 - v24 + 1);
        v35 = &v41;
        if ( v42.m128i_i64[1] >= 8uLL )
          v35 = (__int128 *)v41;
        std::wstring::append(Src, v35, v42.m128i_u64[0]);
        std::wstring::append(Src, &v39, v32, -1LL);
      }
      else
      {
        std::wstring::append(Src, &v39, v24, -1LL);
      }
      std::wstring::_Tidy_deallocate((__int64)&v41);
    }
    else
    {
      v11 = &v39;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (__int128 *)v39;
      std::wstring::append(Src, v11, si128.m128i_u64[0]);
    }
    std::wstring::operator=(a1, (__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)&v39);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x30B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v4);
  }
  return result;
}
