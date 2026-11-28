/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800866E0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800859A0 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800867EC (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180227C88 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(
        Microsoft::Diagnostics::UserManager *this,
        const void **a2)
{
  char IsPersonalizationEnabled; // di
  __int64 UserSidForSession; // rax
  __int128 *v7; // rax
  __int128 v8; // [rsp+28h] [rbp-49h]
  __int128 v9; // [rsp+48h] [rbp-29h] BYREF
  __int128 v10; // [rsp+58h] [rbp-19h] BYREF
  __int128 v11; // [rsp+68h] [rbp-9h] BYREF
  __int64 v12; // [rsp+78h] [rbp+7h]
  unsigned __int64 v13; // [rsp+80h] [rbp+Fh]
  _BYTE v14[32]; // [rsp+88h] [rbp+17h] BYREF

  IsPersonalizationEnabled = 0;
  if ( !*((_QWORD *)this + 39) )
    return 0;
  std::wstring::wstring((__int64)&v11, a2);
  v9 = *(_OWORD *)a2;
  if ( (unsigned __int8)Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(this, &v9) )
    goto LABEL_6;
  if ( *((_DWORD *)this + 50) != -1 )
  {
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                          this,
                          (__int64)v14,
                          *((_DWORD *)this + 50));
    std::wstring::operator=(&v11, UserSidForSession);
    std::wstring::_Tidy_deallocate((__int64)v14);
LABEL_6:
    v7 = &v11;
    if ( v13 >= 8 )
      v7 = (__int128 *)v11;
    *(_QWORD *)&v8 = v7;
    *((_QWORD *)&v8 + 1) = v12;
    v10 = v8;
    IsPersonalizationEnabled = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(
                                 *((_QWORD *)this + 39),
                                 &v10);
  }
  std::wstring::_Tidy_deallocate((__int64)&v11);
  return IsPersonalizationEnabled;
}
