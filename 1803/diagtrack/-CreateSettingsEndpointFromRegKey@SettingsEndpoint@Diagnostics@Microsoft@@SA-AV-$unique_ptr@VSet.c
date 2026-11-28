/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180090E74
 * Callers:
 *     _lambda_b11445a040f88d056063ac5213e13adb_::operator() @ 0x1800900AC (_lambda_b11445a040f88d056063ac5213e13adb_--operator().c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@@Z @ 0x18008DCE8 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string@GU-$char_ea_18008DCE8.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18009E048 (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18009E0B0 (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18009E118 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18009E180 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18009E1E8 (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(
        _QWORD *a1,
        unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  __int64 v7; // r10
  char v8; // al
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int16 *v12; // xmm1_8
  __m128i v13; // xmm2
  unsigned __int16 **v14; // rdx
  int Dword; // eax
  unsigned __int16 **v16; // rdx
  int v17; // eax
  unsigned __int16 **v18; // rdx
  int v19; // eax
  unsigned __int16 **v20; // rdx
  int v21; // eax
  unsigned __int16 **v22; // rdx
  int v23; // eax
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v26; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v28; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v29; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v30; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v31; // [rsp+78h] [rbp-90h] BYREF
  int v32; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v33; // [rsp+80h] [rbp-88h] BYREF
  int v34; // [rsp+84h] [rbp-84h] BYREF
  int v35; // [rsp+88h] [rbp-80h] BYREF
  __int64 v36; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v37[2]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v38; // [rsp+A8h] [rbp-60h]
  unsigned __int16 *v39[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-40h]
  _BYTE v41[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v42[32]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v36 = -2LL;
  v2 = a2;
  v4 = (__int64)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v4 = *(_QWORD *)a2;
  v5 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v4, *((_QWORD *)a2 + 2), 0LL, 46);
  if ( v5 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v8 = 1, v5 >= v7 - 1) )
    v8 = 0;
  if ( !v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      121LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  std::wstring::substr(v2, (__int64)v42, v6, v5);
  std::wstring::substr(v2, (__int64)v41, v5 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v39);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v39,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v11 = *((_QWORD *)v2 + 2);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(unsigned __int16 **)v2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, v2, v11);
  v12 = v39[0];
  *(_OWORD *)v37 = *(_OWORD *)v39;
  v13 = si128;
  v38 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v39[0]) = 0;
  v27 = 0;
  v14 = v37;
  if ( _mm_srli_si128(v13, 8).m128i_u64[0] >= 8 )
    v14 = (unsigned __int16 **)v12;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v14,
            (const WCHAR *)L"SettingsType",
            &v27);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
    __debugbreak();
  }
  v26 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v26, (unsigned __int16)v27, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v26) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_180241394[v26.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v25) = 0;
    HIWORD(v25) = 0;
  }
  v35 = v25;
  if ( !(_BYTE)v25 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      134LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v28 = 0;
  v16 = v37;
  if ( v38.m128i_i64[1] >= 8uLL )
    v16 = (unsigned __int16 **)v37[0];
  v17 = Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v16,
          (const WCHAR *)L"SettingsPriority",
          &v28);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      137LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v17);
    __debugbreak();
  }
  v26 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(&v26, (unsigned __int16)v28, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v26) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_180241398[v26.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v25) = 0;
    HIWORD(v25) = 0;
  }
  v34 = v25;
  if ( !(_BYTE)v25 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      139LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v29 = 0;
  v18 = v37;
  if ( v38.m128i_i64[1] >= 8uLL )
    v18 = (unsigned __int16 **)v37[0];
  v19 = Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v18,
          (const WCHAR *)L"SettingsRegistrationType",
          &v29);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      142LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v19);
    __debugbreak();
  }
  v26 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(&v26, (unsigned __int16)v29, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v26) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802413A0[v26.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v25) = 0;
    HIWORD(v25) = 0;
  }
  v33 = v25;
  if ( !(_BYTE)v25 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v30 = 0;
  v20 = v37;
  if ( v38.m128i_i64[1] >= 8uLL )
    v20 = (unsigned __int16 **)v37[0];
  v21 = Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v20,
          (const WCHAR *)L"SettingsPayloadType",
          &v30);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      147LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v21);
    __debugbreak();
  }
  v26 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(&v26, (unsigned __int16)v30, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v26) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802413AC[v26.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v25) = 0;
    HIWORD(v25) = 0;
  }
  v32 = v25;
  if ( !(_BYTE)v25 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      149LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v31 = 0;
  v22 = v37;
  if ( v38.m128i_i64[1] >= 8uLL )
    v22 = (unsigned __int16 **)v37[0];
  v23 = Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v22,
          (const WCHAR *)L"SettingsParseType",
          &v31);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      152LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v23);
    __debugbreak();
  }
  v26 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(&v26, (unsigned __int16)v31, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v26) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802413B0[v26.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v25) = 0;
    HIWORD(v25) = 0;
  }
  if ( !(_BYTE)v25 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      154LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring &,std::wstring &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,0>(
    a1,
    (int)v42,
    (int)v41,
    (unsigned __int16 *)&v35 + 1,
    (__int16 *)&v34 + 1,
    (__int16 *)&v33 + 1,
    (__int16 *)&v32 + 1,
    (__int16 *)&v25 + 1);
  std::wstring::_Tidy_deallocate((__int64)v37);
  std::wstring::_Tidy_deallocate((__int64)v39);
  std::wstring::_Tidy_deallocate((__int64)v41);
  std::wstring::_Tidy_deallocate((__int64)v42);
  return a1;
}
