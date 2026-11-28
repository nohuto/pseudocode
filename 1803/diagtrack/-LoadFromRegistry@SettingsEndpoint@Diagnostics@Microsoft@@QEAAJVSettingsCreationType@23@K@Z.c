/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800947D0
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B4C4 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B83C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSet.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x18004E654 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     _lambda_3aa216730b7b7a327a5c112724705a09_::operator() @ 0x18008FD18 (_lambda_3aa216730b7b7a327a5c112724705a09_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  char v6; // si
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  const unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  const unsigned __int16 *v10; // rdi
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  unsigned __int16 **v12; // xmm1_8
  __m128i v13; // xmm2
  unsigned __int16 **v14; // rdx
  int String; // eax
  unsigned __int16 **v16; // rdx
  int v17; // eax
  unsigned __int16 **v18; // rdx
  unsigned int *v19; // r14
  int Dword; // eax
  unsigned __int16 **v21; // rdx
  _QWORD *v22; // rdi
  int Qword; // eax
  unsigned __int16 **v24; // rdx
  int v25; // eax
  unsigned __int16 **v26; // rdx
  int v27; // eax
  unsigned __int16 **v28; // rdx
  char v29; // al
  unsigned __int16 **v30; // rdx
  unsigned int v31; // eax
  const char *v32; // r9
  __int64 result; // rax
  unsigned int v34; // [rsp+20h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-90h] BYREF
  __int64 v36; // [rsp+30h] [rbp-88h]
  unsigned __int16 *v37[2]; // [rsp+38h] [rbp-80h] BYREF
  __m128i v38; // [rsp+48h] [rbp-70h]
  __int128 v39; // [rsp+58h] [rbp-60h] BYREF
  __m128i si128; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int16 v42; // [rsp+C8h] [rbp+10h] BYREF

  v42 = a2;
  v36 = -2LL;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v39);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)&v39,
                 L"%DiagtrackRegistryRoot%\\SettingsRequests",
                 0x28uLL);
    v6 = 1;
    v7 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
    v8 = (const unsigned __int16 *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v8 = *(const unsigned __int16 **)v8;
    v9 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, v8, *(_QWORD *)(a1 + 88));
    v10 = (const unsigned __int16 *)(a1 + 104);
    v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, L".", 1uLL);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v10 = *(const unsigned __int16 **)v10;
    Microsoft::Diagnostics::WideStringStream::AppendString(v11, v10, *(_QWORD *)(a1 + 120));
    v12 = (unsigned __int16 **)v39;
    *(_OWORD *)v37 = v39;
    v13 = si128;
    v38 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v39) = 0;
    SystemTimeAsFileTime = (_FILETIME)&v42;
    v14 = v37;
    if ( _mm_srli_si128(v13, 8).m128i_u64[0] >= 8 )
      v14 = v12;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)v14,
               (const WCHAR *)L"ETag",
               (_OWORD *)(a1 + 136));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(&SystemTimeAsFileTime, String);
    v16 = v37;
    if ( v38.m128i_i64[1] >= 8uLL )
      v16 = (unsigned __int16 **)v37[0];
    v17 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v16,
            (const WCHAR *)L"ETagQueryParameters",
            (_OWORD *)(a1 + 168));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(&SystemTimeAsFileTime, v17);
    v18 = v37;
    if ( v38.m128i_i64[1] >= 8uLL )
      v18 = (unsigned __int16 **)v37[0];
    v19 = (unsigned int *)(a1 + 16);
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)v18,
              (const WCHAR *)L"RefreshInterval",
              (unsigned int *)(a1 + 16));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(&SystemTimeAsFileTime, Dword);
    v21 = v37;
    if ( v38.m128i_i64[1] >= 8uLL )
      v21 = (unsigned __int16 **)v37[0];
    v22 = (_QWORD *)(a1 + 24);
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)v21,
              (const WCHAR *)L"LastDownloadTime",
              (unsigned __int64 *)(a1 + 24));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(&SystemTimeAsFileTime, Qword);
    v24 = v37;
    if ( v38.m128i_i64[1] >= 8uLL )
      v24 = (unsigned __int16 **)v37[0];
    v25 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v24,
            (const WCHAR *)L"LastFileWrittenPath",
            (_OWORD *)(a1 + 40));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(&SystemTimeAsFileTime, v25);
    v26 = v37;
    if ( v38.m128i_i64[1] >= 8uLL )
      v26 = (unsigned __int16 **)v37[0];
    v27 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v26,
            (const WCHAR *)L"LastFileWrittenTime",
            (unsigned __int64 *)(a1 + 32));
    lambda_3aa216730b7b7a327a5c112724705a09_::operator()(&SystemTimeAsFileTime, v27);
    v34 = 0;
    v28 = v37;
    if ( v38.m128i_i64[1] >= 8uLL )
      v28 = (unsigned __int16 **)v37[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)v28,
                (const WCHAR *)L"DownloadScheduled",
                &v34) < 0
      || (v29 = 1, !v34) )
    {
      v29 = 0;
    }
    *(_BYTE *)(a1 + 1) = v29;
    v30 = v37;
    if ( v38.m128i_i64[1] >= 8uLL )
      v30 = (unsigned __int16 **)v37[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)v30,
                (const WCHAR *)L"OverrideDownloadPolicies",
                &v34) < 0
      || !v34 )
    {
      v6 = 0;
    }
    *(_BYTE *)(a1 + 2) = v6;
    v31 = *v19;
    if ( *v19 < a3 )
      v31 = a3;
    *v19 = v31;
    if ( v31 > 0x1C20 )
      v31 = 7200;
    *v19 = v31;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *v22 > *(unsigned __int64 *)&SystemTimeAsFileTime )
      *v22 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v37);
    std::wstring::_Tidy_deallocate((__int64)&v39);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x130,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                           v32);
  }
  return result;
}
