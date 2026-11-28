/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800AF658
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800AAC9C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x1800AC248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800B854C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800B87C4 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800B87C4.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _lambda_3aa216730b7b7a327a5c112724705a09_::operator() @ 0x1800AA070 (_lambda_3aa216730b7b7a327a5c112724705a09_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  _FILETIME v9; // rcx
  _FILETIME v10; // rax
  _QWORD *appended; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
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
  __m128i v42; // [rsp+20h] [rbp-C8h] BYREF
  _DWORD v43[4]; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v44; // [rsp+40h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-98h] BYREF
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
    v7 = a1 + 104;
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v7 = *(_QWORD *)(a1 + 104);
    v8 = *(_QWORD *)(a1 + 120);
    v42.m128i_i64[0] = v7;
    v42.m128i_i64[1] = v8;
    v9 = (_FILETIME)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v9 = *(_FILETIME *)(a1 + 72);
    v10 = *(_FILETIME *)(a1 + 88);
    SystemTimeAsFileTime[0] = v9;
    SystemTimeAsFileTime[1] = v10;
    v44 = *(__m128i *)&off_180267750;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v44, v5, v6);
    v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
    v44 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v44, v13, v14);
    v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L".");
    v44 = v42;
    Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int64)&v44, v17, v18);
    v19 = (__int128 *)Src;
    v47 = Src;
    v20 = si128;
    v48 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    SystemTimeAsFileTime[0] = (_FILETIME)&v52;
    v44 = *(__m128i *)&off_18026F120;
    v21 = &v47;
    if ( _mm_srli_si128(v20, 8).m128i_u64[0] >= 8 )
      v21 = v19;
    v42.m128i_i64[0] = (__int64)v21;
    v42.m128i_i64[1] = v20.m128i_i64[0];
    v22 = (_QWORD *)(a1 + 24);
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v42, &v44, (void *)(a1 + 24));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, Qword);
    v44 = *(__m128i *)&off_18026EF10;
    v24 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v24 = (__int128 *)v47;
    v42.m128i_i64[0] = (__int64)v24;
    v42.m128i_i64[1] = v48.m128i_i64[0];
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v42.m128i_i8,
               &v44,
               (_OWORD *)(a1 + 136));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, String);
    v44 = *(__m128i *)&off_18026F130;
    v26 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v26 = (__int128 *)v47;
    v42.m128i_i64[0] = (__int64)v26;
    v42.m128i_i64[1] = v48.m128i_i64[0];
    v27 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v42.m128i_i8,
            &v44,
            (_OWORD *)(a1 + 168));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, v27);
    v44 = *(__m128i *)&off_18026F150;
    v28 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v28 = (__int128 *)v47;
    v42.m128i_i64[0] = (__int64)v28;
    v42.m128i_i64[1] = v48.m128i_i64[0];
    v29 = (unsigned int *)(a1 + 16);
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v42.m128i_i8,
              &v44,
              (void *)(a1 + 16));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, Dword);
    v44 = *(__m128i *)&off_18026F140;
    v31 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v31 = (__int128 *)v47;
    v42.m128i_i64[0] = (__int64)v31;
    v42.m128i_i64[1] = v48.m128i_i64[0];
    v32 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v42.m128i_i8,
            &v44,
            (_OWORD *)(a1 + 40));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, v32);
    v44 = *(__m128i *)&off_18026F170;
    v33 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v33 = (__int128 *)v47;
    v42.m128i_i64[0] = (__int64)v33;
    v42.m128i_i64[1] = v48.m128i_i64[0];
    v34 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v42, &v44, (void *)(a1 + 32));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(SystemTimeAsFileTime, v34);
    v43[0] = 0;
    v44 = *(__m128i *)&off_18026F160;
    v35 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v35 = (__int128 *)v47;
    v42.m128i_i64[0] = (__int64)v35;
    v42.m128i_i64[1] = v48.m128i_i64[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42.m128i_i8, &v44, v43) >= 0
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
    v44 = *(__m128i *)&off_18026F180;
    v38 = &v47;
    if ( v48.m128i_i64[1] >= 8uLL )
      v38 = (__int128 *)v47;
    v42.m128i_i64[0] = (__int64)v38;
    v42.m128i_i64[1] = v48.m128i_i64[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42.m128i_i8, &v44, v43) < 0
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
