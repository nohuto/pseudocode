/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180081C14
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081A28 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ED524 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180100C30 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A8D4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180083204 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(_OWORD *a1)
{
  NTSTATUS Version; // eax
  __int64 result; // rax
  int String; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  _WORD *v7; // rax
  __int128 *v8; // rdx
  _WORD *v9; // rax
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
  _WORD *v33; // rax
  __m128i *v34; // rdx
  __int128 *v35; // rdx
  unsigned int v36[4]; // [rsp+20h] [rbp-238h] BYREF
  __m128i v37; // [rsp+30h] [rbp-228h] BYREF
  __int64 v38; // [rsp+40h] [rbp-218h]
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-208h] BYREF
  __int128 v40; // [rsp+170h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+180h] [rbp-D8h]
  __int128 v42; // [rsp+190h] [rbp-C8h] BYREF
  __m128i v43; // [rsp+1A0h] [rbp-B8h]
  void *Src[2]; // [rsp+1B0h] [rbp-A8h] BYREF
  __m128i v45; // [rsp+1C0h] [rbp-98h]
  __m128i v46; // [rsp+1D0h] [rbp-88h] BYREF
  unsigned __int64 v47; // [rsp+1E0h] [rbp-78h]
  unsigned __int64 v48; // [rsp+1E8h] [rbp-70h]
  _WORD v49[24]; // [rsp+1FAh] [rbp-5Eh] BYREF
  _WORD v50[3]; // [rsp+22Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v38 = -2LL;
  memset_0(&VersionInformation, 0, 0x11CuLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2CC,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)Version);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v40) = 0;
  v37 = *(__m128i *)&off_18026EEB0;
  v46 = *(__m128i *)&off_18026EED0;
  try
  {
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v46.m128i_i8,
               &v37,
               &v40);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)String);
      std::wstring::_Tidy_deallocate((__int64)&v40);
      return v5;
    }
    v45 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v49, VersionInformation.dwMajorVersion);
    std::wstring::wstring((__int64)&v42, v7, v49);
    v8 = &v42;
    if ( v43.m128i_i64[1] >= 8uLL )
      v8 = (__int128 *)v42;
    std::wstring::append(Src, v8, v43.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v42);
    std::wstring::append(Src, L".", 1uLL);
    v9 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v49, VersionInformation.dwMinorVersion);
    std::wstring::wstring((__int64)&v42, v9, v49);
    v10 = &v42;
    if ( v43.m128i_i64[1] >= 8uLL )
      v10 = (__int128 *)v42;
    std::wstring::append(Src, v10, v43.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v42);
    std::wstring::append(Src, L".", 1uLL);
    v46 = *(__m128i *)&off_18026EEC0;
    v37 = *(__m128i *)&off_18026EED0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v37.m128i_i8, &v46, v36) >= 0 )
    {
      v12 = &v40;
      if ( si128.m128i_i64[1] >= 8uLL )
        v12 = (__int128 *)v40;
      v13 = si128.m128i_i64[0];
      v14 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v12, si128.m128i_u64[0], 0LL, 46);
      if ( v14 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v40);
        return 2147549183LL;
      }
      v18 = &v40;
      if ( v17 >= 8 )
        v18 = v16;
      v19 = v14 + 1;
      v20 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v18, v13, v14 + 1, v15);
      v24 = v20;
      if ( v20 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v40);
        return 2147549183LL;
      }
      v25 = &v40;
      if ( v23 >= 8 )
        v25 = v22;
      v26 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v25, v13, v20 + 1, v21);
      v30 = v26;
      if ( v26 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v40);
        return 2147549183LL;
      }
      v31 = &v40;
      if ( v29 >= 8 )
        v31 = v28;
      v32 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v31, v13, v26 + 1, v27);
      if ( v32 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v40);
        return 2147549183LL;
      }
      std::wstring::append(Src, &v40, 0LL, v19);
      v33 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v50, v36[0]);
      std::wstring::wstring((__int64)&v46, v33, v50);
      v34 = &v46;
      if ( v48 >= 8 )
        v34 = (__m128i *)v46.m128i_i64[0];
      std::wstring::append(Src, v34, v47);
      std::wstring::_Tidy_deallocate((__int64)&v46);
      v43 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v42) = 0;
      v46 = *(__m128i *)&off_18026EEE0;
      v37 = *(__m128i *)&off_18026EED0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v37.m128i_i8,
                  &v46,
                  &v42) >= 0 )
      {
        std::wstring::append(Src, &v40, v24, v30 - v24 + 1);
        v35 = &v42;
        if ( v43.m128i_i64[1] >= 8uLL )
          v35 = (__int128 *)v42;
        std::wstring::append(Src, v35, v43.m128i_u64[0]);
        std::wstring::append(Src, &v40, v32, -1LL);
      }
      else
      {
        std::wstring::append(Src, &v40, v24, -1LL);
      }
      std::wstring::_Tidy_deallocate((__int64)&v42);
    }
    else
    {
      v11 = &v40;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (__int128 *)v40;
      std::wstring::append(Src, v11, si128.m128i_u64[0]);
    }
    std::wstring::operator=(a1, (__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)&v40);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x302,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v6);
  }
  return result;
}
