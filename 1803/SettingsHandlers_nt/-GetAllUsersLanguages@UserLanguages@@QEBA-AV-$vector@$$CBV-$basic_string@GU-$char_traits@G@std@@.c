/*
 * XREFs of ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180163720
 * Callers:
 *     _lambda_413f007877dcf30367965502fcd34efc_::operator() @ 0x18004E538 (_lambda_413f007877dcf30367965502fcd34efc_--operator().c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A9E8C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInputLanguagesForSID@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAX@Z @ 0x180163A2C (-GetInputLanguagesForSID@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180163BF4 (-GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$ch.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180169314 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180169314.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18016951C (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall UserLanguages::GetAllUsersLanguages(void *a1, _QWORD *a2)
{
  int v3; // r14d
  LPCWSTR v4; // rbx
  LPCWSTR v5; // r12
  const WCHAR *v6; // rcx
  const char *v7; // r9
  __int64 v8; // r15
  __int64 i; // rsi
  _QWORD v11[3]; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR StringSid[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  PSID Sid; // [rsp+90h] [rbp+30h] BYREF
  _QWORD *v15; // [rsp+98h] [rbp+38h]

  v15 = a2;
  Sid = a1;
  UserLanguages::GetUserSIDsUnderSystemProtectedUserData(StringSid);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = 1;
  v4 = StringSid[0];
  v5 = StringSid[1];
  while ( v4 != v5 )
  {
    Sid = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &Sid,
      0LL);
    if ( *((_QWORD *)v4 + 3) < 8uLL )
      v6 = v4;
    else
      v6 = *(const WCHAR **)v4;
    if ( !ConvertStringSidToSidW(v6, &Sid) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x51,
        (__int64)"internal\\onecoreshell\\inc\\languagelistshelpers.h",
        v7);
      __debugbreak();
    }
    UserLanguages::GetInputLanguagesForSID(v11, Sid);
    v3 |= 2u;
    if ( Sid )
      LocalFree(Sid);
    v8 = v11[1];
    for ( i = v11[0]; i != v8; i += 32LL )
      std::vector<std::wstring>::push_back(a2, i);
    std::vector<std::wstring const>::_Tidy((__int64)v11);
    v4 += 16;
  }
  std::vector<std::wstring const>::_Tidy((__int64)StringSid);
  return a2;
}
