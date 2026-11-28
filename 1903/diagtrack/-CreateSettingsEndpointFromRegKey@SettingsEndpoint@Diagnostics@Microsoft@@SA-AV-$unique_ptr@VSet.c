/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180098768
 * Callers:
 *     _lambda_ed7553074e092f94a8d92c230195e469_::operator() @ 0x180097994 (_lambda_ed7553074e092f94a8d92c230195e469_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18005A720 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@@Z @ 0x180094598 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_180094598.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800A98BC (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800A9928 (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800A9994 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800A9A00 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800A9A6C (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r10
  char v6; // al
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *appended; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int128 *v13; // xmm1_8
  __m128i v14; // xmm2
  __int128 *v15; // rdx
  int Dword; // eax
  __int128 *v17; // rax
  int v18; // eax
  __int128 *v19; // rax
  int v20; // eax
  __int128 *v21; // rax
  int v22; // eax
  __int128 *v23; // rax
  int v24; // eax
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v27; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v31; // [rsp+80h] [rbp-88h] BYREF
  int v32; // [rsp+84h] [rbp-84h] BYREF
  int v33; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v35; // [rsp+90h] [rbp-78h] BYREF
  int v36; // [rsp+94h] [rbp-74h] BYREF
  __int128 v37; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  __int128 v39; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v40; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v42; // [rsp+E0h] [rbp-28h]
  __int128 Src; // [rsp+F0h] [rbp-18h] BYREF
  __m128i si128; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v38 = -2LL;
  *(_QWORD *)&v37 = a1;
  v4 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  if ( v4 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v6 = 0, v4 >= v5 - 1) )
    v6 = 1;
  if ( v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      121LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  std::wstring_view::substr((_QWORD *)a2, (__int64 *)&v40, 0LL, v4);
  std::wstring_view::substr((_QWORD *)a2, (__int64 *)&v39, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v27 = *(__m128i *)&off_18029AEB0;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v27, v7, v8);
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v27 = *(__m128i *)a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v27, v11, v12);
  v13 = (__int128 *)Src;
  v41 = Src;
  v14 = si128;
  v42 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v29 = 0;
  v27 = *(__m128i *)&off_18029AD90;
  v15 = &v41;
  if ( _mm_srli_si128(v14, 8).m128i_u64[0] >= 8 )
    v15 = v13;
  *(_QWORD *)&v37 = v15;
  *((_QWORD *)&v37 + 1) = v14.m128i_i64[0];
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v37, (const void **)&v27, &v29);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
    __debugbreak();
  }
  v27 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v28, (unsigned __int16)v29, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v27) )
  {
    LOBYTE(v26) = 1;
    HIWORD(v26) = word_1802EC574[v27.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v26) = 0;
    HIWORD(v26) = 0;
  }
  LODWORD(v37) = v26;
  if ( !(_BYTE)v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      134LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v30 = 0;
  v28 = *(__m128i *)&off_18029ADB0;
  v17 = &v41;
  if ( v42.m128i_i64[1] >= 8uLL )
    v17 = (__int128 *)v41;
  v27.m128i_i64[0] = (__int64)v17;
  v27.m128i_i64[1] = v42.m128i_i64[0];
  v18 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v27, (const void **)&v28, &v30);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      137LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v18);
    __debugbreak();
  }
  v28 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(&v28, (unsigned __int16)v30, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v28) )
  {
    LOBYTE(v26) = 1;
    HIWORD(v26) = word_1802EC578[v28.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v26) = 0;
    HIWORD(v26) = 0;
  }
  v36 = v26;
  if ( !(_BYTE)v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      139LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v31 = 0;
  v28 = *(__m128i *)&off_18029ADA0;
  v19 = &v41;
  if ( v42.m128i_i64[1] >= 8uLL )
    v19 = (__int128 *)v41;
  v27.m128i_i64[0] = (__int64)v19;
  v27.m128i_i64[1] = v42.m128i_i64[0];
  v20 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v27, (const void **)&v28, &v31);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      142LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v20);
    __debugbreak();
  }
  v28 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(&v28, (unsigned __int16)v31, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v28) )
  {
    LOBYTE(v26) = 1;
    HIWORD(v26) = word_1802EC580[v28.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v26) = 0;
    HIWORD(v26) = 0;
  }
  v35 = v26;
  if ( !(_BYTE)v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v32 = 0;
  v28 = *(__m128i *)&off_18029ADC0;
  v21 = &v41;
  if ( v42.m128i_i64[1] >= 8uLL )
    v21 = (__int128 *)v41;
  v27.m128i_i64[0] = (__int64)v21;
  v27.m128i_i64[1] = v42.m128i_i64[0];
  v22 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v27, (const void **)&v28, &v32);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      147LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v22);
    __debugbreak();
  }
  v28 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(&v28, (unsigned __int16)v32, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v28) )
  {
    LOBYTE(v26) = 1;
    HIWORD(v26) = word_1802EC58C[v28.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v26) = 0;
    HIWORD(v26) = 0;
  }
  v34 = v26;
  if ( !(_BYTE)v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      149LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v33 = 0;
  v28 = *(__m128i *)&off_18029ADD0;
  v23 = &v41;
  if ( v42.m128i_i64[1] >= 8uLL )
    v23 = (__int128 *)v41;
  v27.m128i_i64[0] = (__int64)v23;
  v27.m128i_i64[1] = v42.m128i_i64[0];
  v24 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v27, (const void **)&v28, &v33);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      152LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v24);
    __debugbreak();
  }
  v28 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(&v28, (unsigned __int16)v33, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v28) )
  {
    LOBYTE(v26) = 1;
    HIWORD(v26) = word_1802EC590[v28.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v26) = 0;
    HIWORD(v26) = 0;
  }
  if ( !(_BYTE)v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      154LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,0>(
    a1,
    &v40,
    &v39,
    (unsigned __int16 *)&v37 + 1,
    (__int16 *)&v36 + 1,
    (__int16 *)&v35 + 1,
    (__int16 *)&v34 + 1,
    (__int16 *)&v26 + 1);
  std::wstring::_Tidy_deallocate((__int64)&v41);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a1;
}
