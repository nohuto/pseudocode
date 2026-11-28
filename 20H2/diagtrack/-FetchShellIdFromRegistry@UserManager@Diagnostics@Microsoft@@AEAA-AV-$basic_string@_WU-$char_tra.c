/*
 * XREFs of ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180186950
 * Callers:
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180186FF4 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18002DA8C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  char **v6; // rax
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int String; // ebx
  int v11; // eax
  __m128i v13; // [rsp+20h] [rbp-69h] BYREF
  int v14; // [rsp+30h] [rbp-59h]
  __m128i v15; // [rsp+40h] [rbp-49h] BYREF
  __m128i v16; // [rsp+50h] [rbp-39h] BYREF
  __int64 v17; // [rsp+60h] [rbp-29h]
  char *v18[4]; // [rsp+68h] [rbp-21h] BYREF
  char *v19[4]; // [rsp+88h] [rbp-1h] BYREF
  char *Src[4]; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v17 = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v14 = 1;
  v13.m128i_i64[0] = (__int64)L"TelemetryID";
  v13.m128i_i64[1] = 11LL;
  v16 = v13;
  v15 = *(__m128i *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
  std::wstring::wstring(v18, L"\\", (__int64)a3, a4);
  v13 = *a3;
  v6 = Microsoft::Diagnostics::operator+(Src, &v13, v18);
  v8 = Microsoft::Diagnostics::operator+(v19, (__int64)v6, &v15, v7);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v13.m128i_i64[0] = (__int64)v8;
  v13.m128i_i64[1] = v9;
  v15 = v13;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_USERS, &v15, (unsigned __int64)&v16, a2);
  std::wstring::_Tidy_deallocate(v19);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v18);
  if ( String < 0 )
  {
    v13.m128i_i64[0] = (__int64)L"TelemetryID";
    v13.m128i_i64[1] = 11LL;
    v16 = v13;
    v15 = *(__m128i *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
    v11 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v15, (unsigned __int64)&v16, a2);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v11);
  }
  return a2;
}
