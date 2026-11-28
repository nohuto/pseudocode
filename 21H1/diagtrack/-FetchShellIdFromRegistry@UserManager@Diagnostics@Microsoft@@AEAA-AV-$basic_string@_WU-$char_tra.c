/*
 * XREFs of ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180195540
 * Callers:
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180195AF0 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18001FD3C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(__int64 a1, __int64 a2, __m128i *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int String; // ebx
  int v9; // eax
  __m128i v11; // [rsp+20h] [rbp-69h] BYREF
  int v12; // [rsp+30h] [rbp-59h]
  __m128i v13; // [rsp+40h] [rbp-49h] BYREF
  __m128i v14; // [rsp+50h] [rbp-39h] BYREF
  __int64 v15; // [rsp+60h] [rbp-29h]
  char *v16[4]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD Src[4]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v18[4]; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v15 = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v12 = 1;
  v11.m128i_i64[0] = (__int64)L"TelemetryID";
  v11.m128i_i64[1] = 11LL;
  v14 = v11;
  v13 = *(__m128i *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
  std::wstring::wstring(v16, L"\\");
  v11 = *a3;
  v5 = Microsoft::Diagnostics::operator+(v18, (__int64)&v11, v16);
  v6 = Microsoft::Diagnostics::operator+(Src, (__int64)v5, &v13);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v11.m128i_i64[0] = (__int64)v6;
  v11.m128i_i64[1] = v7;
  v13 = v11;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_USERS, &v13, (unsigned __int64)&v14, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v16);
  if ( String < 0 )
  {
    v11.m128i_i64[0] = (__int64)L"TelemetryID";
    v11.m128i_i64[1] = 11LL;
    v14 = v11;
    v13 = *(__m128i *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
    v9 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v13, (unsigned __int64)&v14, a2);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v9);
  }
  return a2;
}
