/*
 * XREFs of ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215658
 * Callers:
 *     _lambda_086a8f03418a136b0a0690f337c6aecb_::operator() @ 0x180214874 (_lambda_086a8f03418a136b0a0690f337c6aecb_--operator().c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215B80 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215DB4 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(__m128i *a1)
{
  __m128i v1; // xmm1
  void **v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int Dword; // ebx
  const char *v7; // r9
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  _DWORD v12[4]; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v13; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-A8h]
  __m128i v15; // [rsp+60h] [rbp-98h] BYREF
  void *v16[2]; // [rsp+70h] [rbp-88h] BYREF
  __m128i si128; // [rsp+80h] [rbp-78h]
  _BYTE v18[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-48h] BYREF
  _DWORD *v20; // [rsp+D0h] [rbp-28h]
  __int64 v21; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v14 = -2LL;
  try
  {
    v12[0] = 0;
    v13.m128i_i64[0] = (__int64)L"TailoredExperiencesWithDiagnosticDataEnabled";
    v13.m128i_i64[1] = 44LL;
    v15 = v13;
    v1 = *a1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v16[0]) = 0;
    std::wstring::assign((char *)v16, (const void *)v1.m128i_i64[0], _mm_srli_si128(v1, 8).m128i_u64[0]);
    v2 = (void **)std::operator+<wchar_t>((__int64)pData, v16, L"\\");
    v3 = (_QWORD *)std::operator+<wchar_t>((__int64)v18, v2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy");
    v4 = v3;
    if ( v3[3] >= 8uLL )
      v4 = (_QWORD *)*v3;
    v5 = v3[2];
    v13.m128i_i64[0] = (__int64)v4;
    v13.m128i_i64[1] = v5;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, (__int128 *)v13.m128i_i8, &v15, v12);
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)pData);
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x709,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v7);
    return 2LL;
  }
  if ( Dword < 0 )
    return 2LL;
  LODWORD(v8) = v12[0];
  if ( v12[0] >= 3u )
    return 2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      v20 = v12;
      v21 = 4LL;
      TlgWrite(v9, &unk_1802BB934, v10, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LODWORD(v8) = v12[0];
    }
  }
  return (unsigned int)v8;
}
