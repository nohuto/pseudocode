/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800E0E18
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800BC038 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800E19CC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800E19CC.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180197ADC (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180198E30 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180031100 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800E1438 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rcx
  _FILETIME v13; // rdx
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  _FILETIME v19; // rdx
  __int128 *v20; // xmm1_8
  __m128i v21; // xmm2
  __int128 *v22; // rdx
  _QWORD *v23; // r12
  int Qword; // eax
  __int128 *v25; // rax
  int String; // eax
  __int128 *v27; // rax
  int v28; // eax
  __int128 *v29; // rax
  unsigned int *v30; // r15
  int Dword; // eax
  __int128 *v32; // rax
  int v33; // eax
  __int128 *v34; // rax
  int v35; // eax
  __int128 *v36; // rax
  char v37; // al
  char v38; // bl
  __int128 *v39; // rax
  unsigned int v40; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-A8h] BYREF
  _DWORD v43[4]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v44; // [rsp+40h] [rbp-88h] BYREF
  __int128 v45; // [rsp+50h] [rbp-78h] BYREF
  __m128i v46; // [rsp+60h] [rbp-68h]
  __int128 Src; // [rsp+70h] [rbp-58h] BYREF
  __m128i si128; // [rsp+80h] [rbp-48h]
  int v49; // [rsp+90h] [rbp-38h]
  __int64 v50; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  std::wstring::wstring((char **)&Src, word_1802EBAA0);
  v49 = 0x200000;
  v50 = 0LL;
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802CF740;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (unsigned __int64 *)&Src,
               (__m128i *)SystemTimeAsFileTime,
               v6,
               v7);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v12 = (_QWORD *)(a1 + 72);
  v13 = *(_FILETIME *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v12 = (_QWORD *)*v12;
  SystemTimeAsFileTime[0] = (_FILETIME)v12;
  SystemTimeAsFileTime[1] = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__m128i *)SystemTimeAsFileTime, v10, v11);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L".");
  v18 = (_QWORD *)(a1 + 104);
  v19 = *(_FILETIME *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v18 = (_QWORD *)*v18;
  SystemTimeAsFileTime[0] = (_FILETIME)v18;
  SystemTimeAsFileTime[1] = v19;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__m128i *)SystemTimeAsFileTime, v16, v17);
  v20 = (__int128 *)Src;
  v45 = Src;
  v21 = si128;
  v46 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v44 = *(_OWORD *)&off_1802CF790;
  v22 = &v45;
  if ( _mm_srli_si128(v21, 8).m128i_u64[0] >= 8 )
    v22 = v20;
  SystemTimeAsFileTime[0] = (_FILETIME)v22;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v21.m128i_i8;
  v23 = (_QWORD *)(a1 + 24);
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, SystemTimeAsFileTime, &v44, a1 + 24);
  if ( Qword < 0 && (a2 || Qword != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Qword);
  v44 = *(_OWORD *)&off_1802CF780;
  v25 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v25 = (__int128 *)v45;
  SystemTimeAsFileTime[0] = (_FILETIME)v25;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v46.m128i_i8;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             SystemTimeAsFileTime,
             (unsigned __int64)&v44,
             a1 + 136);
  if ( String < 0 && (a2 || String != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)String);
  v44 = *(_OWORD *)&off_1802CF760;
  v27 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v27 = (__int128 *)v45;
  SystemTimeAsFileTime[0] = (_FILETIME)v27;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v46.m128i_i8;
  v28 = Microsoft::Diagnostics::Utils::Registry::GetString(
          HKEY_LOCAL_MACHINE,
          SystemTimeAsFileTime,
          (unsigned __int64)&v44,
          a1 + 168);
  if ( v28 < 0 && (a2 || v28 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v28);
  v44 = *(_OWORD *)&off_1802CF7A0;
  v29 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v29 = (__int128 *)v45;
  SystemTimeAsFileTime[0] = (_FILETIME)v29;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v46.m128i_i8;
  v30 = (unsigned int *)(a1 + 16);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            SystemTimeAsFileTime,
            &v44,
            (void *)(a1 + 16));
  if ( Dword < 0 && (a2 || Dword != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
  v44 = *(_OWORD *)&off_1802CF770;
  v32 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v32 = (__int128 *)v45;
  SystemTimeAsFileTime[0] = (_FILETIME)v32;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v46.m128i_i8;
  v33 = Microsoft::Diagnostics::Utils::Registry::GetString(
          HKEY_LOCAL_MACHINE,
          SystemTimeAsFileTime,
          (unsigned __int64)&v44,
          a1 + 40);
  if ( v33 < 0 && (a2 || v33 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v33);
  v44 = *(_OWORD *)&off_1802CF730;
  v34 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v34 = (__int128 *)v45;
  SystemTimeAsFileTime[0] = (_FILETIME)v34;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v46.m128i_i8;
  v35 = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, SystemTimeAsFileTime, &v44, a1 + 32);
  if ( v35 < 0 && (a2 || v35 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v35);
  v43[0] = 0;
  v44 = *(_OWORD *)&off_1802CF720;
  v36 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v36 = (__int128 *)v45;
  SystemTimeAsFileTime[0] = (_FILETIME)v36;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v46.m128i_i8;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, SystemTimeAsFileTime, &v44, v43) >= 0
    && v43[0] )
  {
    v38 = 1;
    v37 = 1;
  }
  else
  {
    v37 = 0;
    v38 = 1;
  }
  *(_BYTE *)(a1 + 1) = v37;
  v44 = *(_OWORD *)&off_1802CF750;
  v39 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v39 = (__int128 *)v45;
  SystemTimeAsFileTime[0] = (_FILETIME)v39;
  SystemTimeAsFileTime[1] = *(_FILETIME *)v46.m128i_i8;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, SystemTimeAsFileTime, &v44, v43) < 0
    || !v43[0] )
  {
    v38 = 0;
  }
  *(_BYTE *)(a1 + 2) = v38;
  v40 = *v30;
  if ( *v30 < a3 )
    v40 = a3;
  *v30 = v40;
  if ( v40 > 0x1C20 )
    v40 = 7200;
  *v30 = v40;
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  if ( *v23 > *(_QWORD *)SystemTimeAsFileTime )
    *v23 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)&v45);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return 0LL;
}
