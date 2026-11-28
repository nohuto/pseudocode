/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18019ED1C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ed7553074e092f94a8d92c230195e469__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801A1230 (std--_Func_impl_no_alloc__lambda_ed7553074e092f94a8d92c230195e469__bool_std--basic__ea_1801A1230.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800677E0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180124228 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@@Z @ 0x18019CA5C (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_18019CA5C.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801A1530 (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801A15A0 (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801A1610 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801A1680 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801A16F0 (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(__int64 *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r10
  char v6; // al
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // xmm2_8
  __int128 *v14; // rdx
  int Dword; // eax
  __int128 *v16; // rax
  int v17; // eax
  __int128 *v18; // rax
  int v19; // eax
  __int128 *v20; // rax
  int v21; // eax
  __int128 *v22; // rax
  int v23; // eax
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v26; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+74h] [rbp-8Ch] BYREF
  int v30; // [rsp+78h] [rbp-88h] BYREF
  int v31; // [rsp+7Ch] [rbp-84h] BYREF
  int v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+84h] [rbp-7Ch] BYREF
  int v34; // [rsp+88h] [rbp-78h] BYREF
  int v35; // [rsp+8Ch] [rbp-74h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h] BYREF
  __m128i v37; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v38; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v39; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v40; // [rsp+D0h] [rbp-30h]
  __int128 Src; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *(_QWORD *)&v36 = a1;
  v4 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  if ( v4 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v6 = 0, v4 >= v5 - 1) )
    v6 = 1;
  if ( v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  std::wstring_view::substr((_QWORD *)a2, v38.m128i_i64, 0LL, v4);
  std::wstring_view::substr((_QWORD *)a2, v37.m128i_i64, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v26 = *(__m128i *)&off_1802CE7B0;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v26, v7, v8);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v26 = *(__m128i *)a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v26, v11, v12);
  v39 = Src;
  v13 = si128.m128i_i64[0];
  v40 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v28 = 0;
  v26 = *(__m128i *)&off_1802CEB68;
  v14 = &v39;
  if ( _mm_srli_si128(v40, 8).m128i_u64[0] >= 8 )
    v14 = (__int128 *)v39;
  *(_QWORD *)&v36 = v14;
  *((_QWORD *)&v36 + 1) = v13;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v36, &v26, &v28);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x84,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
    __debugbreak();
  }
  v26 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v27, (unsigned __int16)v28, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v26) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802FE280[v26.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v25) = 0;
    HIWORD(v25) = 0;
  }
  LODWORD(v36) = v25;
  if ( !(_BYTE)v25 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v29 = 0;
  v27 = *(__m128i *)&off_1802CEB48;
  v16 = &v39;
  if ( v40.m128i_i64[1] >= 8uLL )
    v16 = (__int128 *)v39;
  v26.m128i_i64[0] = (__int64)v16;
  v26.m128i_i64[1] = v40.m128i_i64[0];
  v17 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v26, &v27, &v29);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v17);
    __debugbreak();
  }
  v27 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(&v27, (unsigned __int16)v29, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v27) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802FE284[v27.m128i_i64[1]];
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
      (void *)0x8B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v30 = 0;
  v27 = *(__m128i *)&off_1802CEB58;
  v18 = &v39;
  if ( v40.m128i_i64[1] >= 8uLL )
    v18 = (__int128 *)v39;
  v26.m128i_i64[0] = (__int64)v18;
  v26.m128i_i64[1] = v40.m128i_i64[0];
  v19 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v26, &v27, &v30);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v19);
    __debugbreak();
  }
  v27 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(&v27, (unsigned __int16)v30, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v27) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802FE290[v27.m128i_i64[1]];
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
      (void *)0x90,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v31 = 0;
  v27 = *(__m128i *)&off_1802CEB78;
  v20 = &v39;
  if ( v40.m128i_i64[1] >= 8uLL )
    v20 = (__int128 *)v39;
  v26.m128i_i64[0] = (__int64)v20;
  v26.m128i_i64[1] = v40.m128i_i64[0];
  v21 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v26, &v27, &v31);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v21);
    __debugbreak();
  }
  v27 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(&v27, (unsigned __int16)v31, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v27) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802FE29C[v27.m128i_i64[1]];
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
      (void *)0x95,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v32 = 0;
  v27 = *(__m128i *)&off_1802CEB88;
  v22 = &v39;
  if ( v40.m128i_i64[1] >= 8uLL )
    v22 = (__int128 *)v39;
  v26.m128i_i64[0] = (__int64)v22;
  v26.m128i_i64[1] = v40.m128i_i64[0];
  v23 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v26, &v27, &v32);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v23);
    __debugbreak();
  }
  v27 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(&v27, (unsigned __int16)v32, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v27) )
  {
    LOBYTE(v25) = 1;
    HIWORD(v25) = word_1802FE2A0[v27.m128i_i64[1]];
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
      (void *)0x9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,0>(
    a1,
    &v38,
    &v37,
    (__int16 *)&v36 + 1,
    (__int16 *)&v35 + 1,
    (__int16 *)&v34 + 1,
    (__int16 *)&v33 + 1,
    (__int16 *)&v25 + 1);
  std::wstring::_Tidy_deallocate((__int64)&v39);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a1;
}
