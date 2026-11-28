/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180098B58
 * Callers:
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098840 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18009A71C (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800963C0 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180099A30 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x180099B9C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A0F4 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v7; // rdx
  _BYTE v8[8]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v9; // [rsp+28h] [rbp-51h]
  __int64 v10; // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+38h] [rbp-41h] BYREF
  __int128 v12; // [rsp+48h] [rbp-31h]
  __int128 v13; // [rsp+58h] [rbp-21h] BYREF
  __int128 v14; // [rsp+68h] [rbp-11h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  _WORD v16[8]; // [rsp+80h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h]

  v9 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v16[0] = 0;
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext(this, a3, v16);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v8);
  v10 = a3;
  Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(&v11);
  std::wstring::wstring((__int64)&v13);
  v15 = 0LL;
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v7 = *((_QWORD *)Session + 2);
  if ( *((_QWORD *)Session + 3) == v7 )
  {
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
      (char **)Session + 1,
      (char *)v7,
      (__int64)&v10);
  }
  else
  {
    *(_QWORD *)v7 = v10;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_OWORD *)(v7 + 8) = v11;
    *(_OWORD *)(v7 + 24) = v12;
    *(_QWORD *)&v12 = 0LL;
    *((_QWORD *)&v12 + 1) = 7LL;
    LOWORD(v11) = 0;
    *(_QWORD *)(v7 + 56) = 0LL;
    *(_QWORD *)(v7 + 64) = 0LL;
    *(_OWORD *)(v7 + 40) = v13;
    *(_OWORD *)(v7 + 56) = v14;
    *(_QWORD *)&v14 = 0LL;
    *((_QWORD *)&v14 + 1) = 7LL;
    LOWORD(v13) = 0;
    *(_DWORD *)(v7 + 72) = v15;
    *((_QWORD *)Session + 2) += 80LL;
  }
  std::wstring::_Tidy_deallocate((__int64)&v13);
  std::wstring::_Tidy_deallocate((__int64)&v11);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v8);
  std::wstring::_Tidy_deallocate((__int64)v16);
}
