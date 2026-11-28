/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800FB118
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FA9AC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018E5CC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800A51E0 (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800A52B8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800FB63C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1800FBC1C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FBE04 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1800FC1D8 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800FC240 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        __int64 a3)
{
  _CONTEXT *v6; // rbx
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-69h] BYREF
  char v12; // [rsp+28h] [rbp-61h]
  char v13; // [rsp+29h] [rbp-60h]
  _WORD v14[8]; // [rsp+38h] [rbp-51h] BYREF
  __m128i si128; // [rsp+48h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v18[32]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+1Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v14[0] = 0;
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext(this, a3, v14);
  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v6);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v11, 0x3A980u, 2, v6);
  v16 = a3;
  Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v17);
  std::wstring::wstring((__int64)v18, (__int64)v14);
  v19 = 0LL;
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v9 = *((_QWORD *)Session + 2);
  if ( *((_QWORD *)Session + 3) == v9 )
  {
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
      (char *)Session + 8,
      v9,
      &v16);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
      v8,
      v9,
      &v16);
    *(_QWORD *)(v10 + 8) += 80LL;
  }
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A60 + 1, 0LL, 0LL) && v12 )
    Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd((__int64)*(&xmmword_180382A60 + 1), v11, v13);
  std::wstring::_Tidy_deallocate((__int64)v14);
}
