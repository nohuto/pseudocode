/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800AB498
 * Callers:
 *     _lambda_eaf229ff71881f81191ed8c29ed7c130_::operator() @ 0x1800AAA64 (_lambda_eaf229ff71881f81191ed8c29ed7c130_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@@Z @ 0x1800A7950 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_1800A7950.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800BB880 (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800BB8EC (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800BB958 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800BB9C4 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800BBA30 (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // r10
  char v7; // al
  __int128 v8; // xmm6
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *appended; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int128 *v15; // xmm1_8
  __m128i v16; // xmm2
  __int128 *v17; // rdx
  int Dword; // eax
  __int128 *v19; // rax
  int v20; // eax
  __int128 *v21; // rax
  int v22; // eax
  __int128 *v23; // rax
  int v24; // eax
  __int128 *v25; // rax
  int v26; // eax
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v29; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v30; // [rsp+68h] [rbp-A0h] BYREF
  int v31; // [rsp+78h] [rbp-90h] BYREF
  int v32; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v33; // [rsp+80h] [rbp-88h] BYREF
  int v34; // [rsp+84h] [rbp-84h] BYREF
  int v35; // [rsp+88h] [rbp-80h] BYREF
  int v36; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v37; // [rsp+90h] [rbp-78h] BYREF
  int v38; // [rsp+94h] [rbp-74h] BYREF
  int v39; // [rsp+98h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-68h]
  __int128 v41; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v42; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v43; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v44; // [rsp+D8h] [rbp-30h]
  __int128 Src; // [rsp+E8h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v40 = -2LL;
  v4 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  if ( v4 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v7 = 1, v4 >= v6 - 1) )
    v7 = 0;
  if ( !v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      121LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  std::wstring_view::substr((_QWORD *)a2, (__int64 *)&v42, v5, v4);
  std::wstring_view::substr((_QWORD *)a2, (__int64 *)&v41, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v8 = *(_OWORD *)a2;
  v29 = *(_OWORD *)&off_180267750;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v29, v9, v10);
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v29 = v8;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v29, v13, v14);
  v15 = (__int128 *)Src;
  v43 = Src;
  v16 = si128;
  v44 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v31 = 0;
  v30 = *(__m128i *)&off_18026F050;
  v17 = &v43;
  if ( _mm_srli_si128(v16, 8).m128i_u64[0] >= 8 )
    v17 = v15;
  *(_QWORD *)&v29 = v17;
  *((_QWORD *)&v29 + 1) = v16.m128i_i64[0];
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v29, &v30, &v31);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
    __debugbreak();
  }
  v30 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v30, (unsigned __int16)v31, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1802C1844[v30.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  v39 = v28;
  if ( !(_BYTE)v28 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      134LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v32 = 0;
  v30 = *(__m128i *)&off_18026F060;
  v19 = &v43;
  if ( v44.m128i_i64[1] >= 8uLL )
    v19 = (__int128 *)v43;
  *(_QWORD *)&v29 = v19;
  *((_QWORD *)&v29 + 1) = v44.m128i_i64[0];
  v20 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v29, &v30, &v32);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      137LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v20);
    __debugbreak();
  }
  v30 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(&v30, (unsigned __int16)v32, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1802C1848[v30.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  v38 = v28;
  if ( !(_BYTE)v28 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      139LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v33 = 0;
  v30 = *(__m128i *)&off_18026F070;
  v21 = &v43;
  if ( v44.m128i_i64[1] >= 8uLL )
    v21 = (__int128 *)v43;
  *(_QWORD *)&v29 = v21;
  *((_QWORD *)&v29 + 1) = v44.m128i_i64[0];
  v22 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v29, &v30, &v33);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      142LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v22);
    __debugbreak();
  }
  v30 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(&v30, (unsigned __int16)v33, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1802C1850[v30.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  v37 = v28;
  if ( !(_BYTE)v28 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v34 = 0;
  v30 = *(__m128i *)&off_18026F090;
  v23 = &v43;
  if ( v44.m128i_i64[1] >= 8uLL )
    v23 = (__int128 *)v43;
  *(_QWORD *)&v29 = v23;
  *((_QWORD *)&v29 + 1) = v44.m128i_i64[0];
  v24 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v29, &v30, &v34);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      147LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v24);
    __debugbreak();
  }
  v30 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(&v30, (unsigned __int16)v34, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1802C185C[v30.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  v36 = v28;
  if ( !(_BYTE)v28 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      149LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v35 = 0;
  v30 = *(__m128i *)&off_18026F080;
  v25 = &v43;
  if ( v44.m128i_i64[1] >= 8uLL )
    v25 = (__int128 *)v43;
  *(_QWORD *)&v29 = v25;
  *((_QWORD *)&v29 + 1) = v44.m128i_i64[0];
  v26 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v29, &v30, &v35);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      152LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v26);
    __debugbreak();
  }
  v30 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(&v30, (unsigned __int16)v35, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1802C1860[v30.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  if ( !(_BYTE)v28 )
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
    &v42,
    &v41,
    (unsigned __int16 *)&v39 + 1,
    (__int16 *)&v38 + 1,
    (__int16 *)&v37 + 1,
    (__int16 *)&v36 + 1,
    (__int16 *)&v28 + 1);
  std::wstring::_Tidy_deallocate((__int64)&v43);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a1;
}
