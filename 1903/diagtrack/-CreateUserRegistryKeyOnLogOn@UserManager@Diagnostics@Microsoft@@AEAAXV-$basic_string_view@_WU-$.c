/*
 * XREFs of ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180084928
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180038578 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180050574 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 */

// Hidden C++ exception states: #wind=6
LSTATUS __fastcall Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(__int64 a1, __int128 *a2)
{
  void **v3; // rax
  _QWORD *v4; // rax
  int v5; // eax
  LSTATUS result; // eax
  int v7; // [rsp+28h] [rbp-59h]
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  __int128 v9; // [rsp+48h] [rbp-39h] BYREF
  __int128 v10; // [rsp+58h] [rbp-29h] BYREF
  __int64 v11; // [rsp+68h] [rbp-19h]
  _QWORD v12[4]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v13[4]; // [rsp+90h] [rbp+Fh] BYREF
  void *Src[4]; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v11 = -2LL;
  hKey = 0LL;
  v10 = *(_OWORD *)&off_18029AC20;
  std::wstring::wstring((char *)v13, L"\\");
  v9 = *a2;
  v3 = Microsoft::Diagnostics::operator+(Src, (const void **)&v9, v13);
  Microsoft::Diagnostics::operator+((__int64)v12, (__int64)v3, (const void **)&v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v4 = v12;
  if ( v12[3] >= 8uLL )
    v4 = (_QWORD *)v12[0];
  *(_QWORD *)&v9 = v4;
  *((_QWORD *)&v9 + 1) = v12[2];
  v10 = v9;
  v5 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_USERS, &v10, &hKey, 0LL, v7, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      168LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v5);
  result = std::wstring::_Tidy_deallocate((__int64)v12);
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
