/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18006DB1C
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18006D3AC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194EDC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18006E040 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x18006E538 (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18006E720 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18006EAF4 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18006EB5C (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC8BC (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        __int64 a3)
{
  _CONTEXT *v6; // rbx
  __int64 v7; // r8
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-69h] BYREF
  char v14; // [rsp+28h] [rbp-61h]
  char v15; // [rsp+29h] [rbp-60h]
  _WORD v16[8]; // [rsp+38h] [rbp-51h] BYREF
  __m128i si128; // [rsp+48h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v19[32]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v20[32]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+1Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v16[0] = 0;
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext(this, a3, v16);
  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v6);
  LOBYTE(v7) = 2;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(&v13, 240000LL, v7, v6);
  v18 = a3;
  Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v19);
  std::wstring::wstring((__int64)v20, (__int64)v16);
  v21 = 0LL;
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v10 = *((_QWORD *)Session + 2);
  if ( *((_QWORD *)Session + 3) == v10 )
  {
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
      (char *)Session + 8,
      v10,
      &v18);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
      v9,
      v10,
      &v18);
    *(_QWORD *)(v11 + 8) += 80LL;
  }
  std::wstring::_Tidy_deallocate(v20);
  std::wstring::_Tidy_deallocate(v19);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808D0 + 1, 0LL, 0LL) && v14 )
  {
    LOBYTE(v12) = v15;
    Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd(*(&xmmword_1803808D0 + 1), v13, v12);
  }
  std::wstring::_Tidy_deallocate(v16);
}
