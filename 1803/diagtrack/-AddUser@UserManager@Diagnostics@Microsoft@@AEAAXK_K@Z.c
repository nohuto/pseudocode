/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007F4C0
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EA98 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180080C20 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUserInformation@UserManager@Diagnostics@Microsoft@@AEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV61@@Z @ 0x18007DC64 (--$emplace_back@AEA_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$vec.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18007FEEC (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18008003C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180080560 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        __int64 a3)
{
  __int64 SidForUserContext; // rbx
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-70h] BYREF
  _WORD v9[8]; // [rsp+38h] [rbp-60h] BYREF
  __m128i si128; // [rsp+48h] [rbp-50h]
  _BYTE v11[32]; // [rsp+58h] [rbp-40h] BYREF

  v8[1] = -2LL;
  v8[0] = a3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9[0] = 0;
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext(this, a3, v9);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v7);
  SidForUserContext = Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v11);
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::emplace_back<unsigned __int64 &,std::wstring,std::wstring &>(
    (__int64)Session + 8,
    v8,
    SidForUserContext,
    (__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v11);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v7);
  std::wstring::_Tidy_deallocate((__int64)v9);
}
