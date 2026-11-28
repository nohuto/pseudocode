/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800A5F94
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1800169B4 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800A281C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800AD9A0 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800ADC0C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800ADC0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800550D4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _lambda_3aa216730b7b7a327a5c112724705a09_::operator() @ 0x1800A1C4C (_lambda_3aa216730b7b7a327a5c112724705a09_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *appended; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  _FILETIME v11; // rdx
  _FILETIME v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  _FILETIME v17; // rdx
  _FILETIME v18; // rcx
  __int128 *v19; // xmm1_8
  __m128i v20; // xmm2
  __int128 *v21; // rdx
  _QWORD *v22; // r14
  int Qword; // eax
  __int128 *v24; // rax
  int String; // eax
  __int128 *v26; // rax
  int v27; // eax
  __int128 *v28; // rax
  unsigned int *v29; // rsi
  int Dword; // eax
  __int128 *v31; // rax
  int v32; // eax
  __int128 *v33; // rax
  int v34; // eax
  __int128 *v35; // rax
  char v36; // di
  char v37; // al
  __int128 *v38; // rax
  unsigned int v39; // eax
  const char *v40; // r9
  __int64 result; // rax
  __int128 v42; // [rsp+20h] [rbp-C8h] BYREF
  _DWORD v43[4]; // [rsp+30h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v45; // [rsp+50h] [rbp-98h] BYREF
  __int64 v46; // [rsp+60h] [rbp-88h]
  __int128 v47; // [rsp+68h] [rbp-80h] BYREF
  __m128i v48; // [rsp+78h] [rbp-70h]
  __int128 Src; // [rsp+88h] [rbp-60h] BYREF
  __m128i si128; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int16 v52; // [rsp+F8h] [rbp+10h] BYREF

  v52 = a2;
  v46 = -2LL;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
    v42 = *(_OWORD *)&off_180296DF8;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v42, v5, v6);
    v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
    v11 = (_FILETIME)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v11 = *(_FILETIME *)(a1 + 72);
    v12 = *(_FILETIME *)(a1 + 88);
    SystemTimeAsFileTime[0] = v11;
    SystemTimeAsFileTime[1] = v12;
    v42 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)&v42, v9, v10);
    v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L".");
    v17 = (_FILETIME)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v17 = *(_FILETIME *)(a1 + 104);
    v18 = *(_FILETIME *)(a1 + 120);
    SystemTimeAsFileTime[0] = v17;
    SystemTimeAsFileTime[1] = v18;
    v42 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    Microsoft::Diagnostics::WideStringStream::AppendString(v14, (__int64)&v42, v15, v16);
    v19 = (__int128 *)Src;
    v47 = Src;
    v20 = si128;
    v48 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    SystemTimeAsFileTime[0] = (_FILETIME)&v52;
    v45 = *(_OWORD *)&off_180296E08;
    v21 = &v47;
    if ( _mm_srli_si128(v20, 8).m128i_u64[0] >= 8 )
      v21 = v19;
    *(_QWORD *)&v42 = v21;
    *((_QWORD *)&v42 + 1) = v20.m128i_i64[0];
    v22 = (_QWORD *)(a1 + 24);
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              &v42,
              (const void **)&v45,
              (void *)(a1 + 24));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, Qword);
    v45 = *(_OWORD *)&off_18029F180;
    v24 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v24 = (__int128 *)v47;
    *(_QWORD *)&v42 = v24;
    *((_QWORD *)&v42 + 1) = v48.m128i_i64[0];
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               &v42,
               (const void **)&v45,
               (_OWORD *)(a1 + 136));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, String);
    v45 = *(_OWORD *)&off_18029F1A0;
    v26 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v26 = (__int128 *)v47;
    *(_QWORD *)&v42 = v26;
    *((_QWORD *)&v42 + 1) = v48.m128i_i64[0];
    v27 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            &v42,
            (const void **)&v45,
            (_OWORD *)(a1 + 168));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, v27);
    v45 = *(_OWORD *)&off_18029F1B0;
    v28 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v28 = (__int128 *)v47;
    *(_QWORD *)&v42 = v28;
    *((_QWORD *)&v42 + 1) = v48.m128i_i64[0];
    v29 = (unsigned int *)(a1 + 16);
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              &v42,
              (const void **)&v45,
              (void *)(a1 + 16));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, Dword);
    v45 = *(_OWORD *)&off_18029F190;
    v31 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v31 = (__int128 *)v47;
    *(_QWORD *)&v42 = v31;
    *((_QWORD *)&v42 + 1) = v48.m128i_i64[0];
    v32 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            &v42,
            (const void **)&v45,
            (_OWORD *)(a1 + 40));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, v32);
    v45 = *(_OWORD *)&off_18029F1C0;
    v33 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v33 = (__int128 *)v47;
    *(_QWORD *)&v42 = v33;
    *((_QWORD *)&v42 + 1) = v48.m128i_i64[0];
    v34 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            &v42,
            (const void **)&v45,
            (void *)(a1 + 32));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, v34);
    v43[0] = 0;
    v45 = *(_OWORD *)&off_18029F1D0;
    v35 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v35 = (__int128 *)v47;
    *(_QWORD *)&v42 = v35;
    *((_QWORD *)&v42 + 1) = v48.m128i_i64[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v42, (const void **)&v45, v43) >= 0
      && v43[0] )
    {
      v36 = 1;
      v37 = 1;
    }
    else
    {
      v37 = 0;
      v36 = 1;
    }
    *(_BYTE *)(a1 + 1) = v37;
    v45 = *(_OWORD *)&off_18029F1E0;
    v38 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v38 = (__int128 *)v47;
    *(_QWORD *)&v42 = v38;
    *((_QWORD *)&v42 + 1) = v48.m128i_i64[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v42, (const void **)&v45, v43) < 0
      || !v43[0] )
    {
      v36 = 0;
    }
    *(_BYTE *)(a1 + 2) = v36;
    v39 = *v29;
    if ( *v29 < a3 )
      v39 = a3;
    *v29 = v39;
    if ( v39 > 0x1C20 )
      v39 = 7200;
    *v29 = v39;
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    if ( *v22 > *(_QWORD *)SystemTimeAsFileTime )
      *v22 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)&v47);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x130,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                           v40);
  }
  return result;
}
