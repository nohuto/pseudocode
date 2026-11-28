/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009AB64
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009ACA4 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215B80 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(
        Microsoft::Diagnostics::UserManager *this,
        __m128i *a2)
{
  char IsPersonalizationEnabled; // di
  __m128i v6; // xmm1
  __int64 UserSidForSession; // rax
  __int128 *v8; // rax
  __int128 v9; // [rsp+28h] [rbp-49h]
  __m128i v10; // [rsp+48h] [rbp-29h] BYREF
  __int128 v11; // [rsp+58h] [rbp-19h] BYREF
  __int128 v12; // [rsp+68h] [rbp-9h] BYREF
  __m128i si128; // [rsp+78h] [rbp+7h]
  _BYTE v14[32]; // [rsp+88h] [rbp+17h] BYREF

  IsPersonalizationEnabled = 0;
  if ( !*((_QWORD *)this + 39) )
    return 0;
  v6 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v12) = 0;
  std::wstring::assign((char *)&v12, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  v10 = *a2;
  if ( (unsigned __int8)Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(this, &v10) )
    goto LABEL_6;
  if ( *((_DWORD *)this + 50) != -1 )
  {
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                          this,
                          (__int64)v14,
                          *((_DWORD *)this + 50));
    std::wstring::operator=(&v12, UserSidForSession);
    std::wstring::_Tidy_deallocate((__int64)v14);
LABEL_6:
    v8 = &v12;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (__int128 *)v12;
    *(_QWORD *)&v9 = v8;
    *((_QWORD *)&v9 + 1) = si128.m128i_i64[0];
    v11 = v9;
    IsPersonalizationEnabled = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(
                                 *((_QWORD *)this + 39),
                                 &v11);
  }
  std::wstring::_Tidy_deallocate((__int64)&v12);
  return IsPersonalizationEnabled;
}
