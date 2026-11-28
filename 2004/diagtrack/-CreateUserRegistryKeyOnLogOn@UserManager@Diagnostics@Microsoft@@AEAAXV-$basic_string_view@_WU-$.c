/*
 * XREFs of ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB6A8
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FA9AC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004D850 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800DA5B0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
LSTATUS __fastcall Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(__int64 a1, __m128i *a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  LSTATUS result; // eax
  int v6; // [rsp+20h] [rbp-59h]
  HKEY hKey; // [rsp+38h] [rbp-41h] BYREF
  __m128i v8; // [rsp+40h] [rbp-39h] BYREF
  __m128i v9; // [rsp+50h] [rbp-29h] BYREF
  char *Src[2]; // [rsp+60h] [rbp-19h] BYREF
  __m128i si128; // [rsp+70h] [rbp-9h]
  _QWORD v12[4]; // [rsp+80h] [rbp+7h] BYREF
  char *v13[4]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  hKey = 0LL;
  v9 = *(__m128i *)&off_1802D0028;
  std::wstring::wstring(v13, L"\\");
  v8 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append<std::wstring_view,void>(Src, &v8);
  std::wstring::append(Src, v13);
  Microsoft::Diagnostics::operator+(v12, (__int64)Src, &v9);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v3 = v12;
  if ( v12[3] >= 8uLL )
    v3 = (_QWORD *)v12[0];
  v8.m128i_i64[0] = (__int64)v3;
  v8.m128i_i64[1] = v12[2];
  v9 = v8;
  v4 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_USERS, &v9, &hKey, 0LL, v6, 0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v4);
  result = std::wstring::_Tidy_deallocate((__int64)v12);
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
