/*
 * XREFs of ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022C64C
 * Callers:
 *     _lambda_3ed22cc49af488b73351aeb9cbd21b79_::operator() @ 0x18022B810 (_lambda_3ed22cc49af488b73351aeb9cbd21b79_--operator().c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022CB48 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022CD7C (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(const void **a1)
{
  __int64 v1; // rax
  void **v2; // rax
  void **v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  int Dword; // ebx
  const char *v8; // r9
  const GUID *v9; // r9
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  _DWORD v13[4]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-A8h]
  __int128 v16; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-48h] BYREF
  _DWORD *v20; // [rsp+D0h] [rbp-28h]
  __int64 v21; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v15 = -2LL;
  v13[0] = 0;
  *(_QWORD *)&v14 = L"TailoredExperiencesWithDiagnosticDataEnabled";
  v1 = -1LL;
  do
    ++v1;
  while ( aTailoredexperi[v1] );
  try
  {
    *((_QWORD *)&v14 + 1) = v1;
    v16 = v14;
    v2 = (void **)std::wstring::wstring((__int64)pData, a1);
    v3 = (void **)std::operator+<wchar_t>((__int64)v18, v2, L"\\");
    v4 = (_QWORD *)std::operator+<wchar_t>((__int64)v17, v3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy");
    v5 = v4;
    if ( v4[3] >= 8uLL )
      v5 = (_QWORD *)*v4;
    v6 = v4[2];
    *(_QWORD *)&v14 = v5;
    *((_QWORD *)&v14 + 1) = v6;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, &v14, (const void **)&v16, v13);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x784,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v8);
    return 2LL;
  }
  if ( Dword < 0 )
    return 2LL;
  LODWORD(v9) = v13[0];
  if ( v13[0] >= 3u )
    return 2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      v20 = v13;
      v21 = 4LL;
      TlgWrite(v10, &unk_1802EA65E, v11, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LODWORD(v9) = v13[0];
    }
  }
  return (unsigned int)v9;
}
