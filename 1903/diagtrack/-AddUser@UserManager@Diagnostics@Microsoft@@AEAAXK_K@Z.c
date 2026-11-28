/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180084570
 * Callers:
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800841DC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180081DA4 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180085588 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1800856FC (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180085C5C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        __int64 a3)
{
  _CONTEXT *v6; // rbx
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  _BYTE v11[24]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v12; // [rsp+48h] [rbp-49h] BYREF
  __int128 v13; // [rsp+50h] [rbp-41h] BYREF
  __int128 v14; // [rsp+60h] [rbp-31h]
  __int128 v15; // [rsp+70h] [rbp-21h] BYREF
  __int128 v16; // [rsp+80h] [rbp-11h]
  __int64 v17; // [rsp+90h] [rbp-1h]
  _WORD v18[8]; // [rsp+98h] [rbp+7h] BYREF
  __m128i si128; // [rsp+A8h] [rbp+17h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v18[0] = 0;
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext(this, a3, v18);
  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v6);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v11, 0x3A980u, 2, v6);
  v12 = a3;
  Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(&v13);
  std::wstring::wstring((__int64)&v15);
  v17 = 0LL;
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v8 = *((_QWORD *)Session + 2);
  if ( *((_QWORD *)Session + 3) == v8 )
  {
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
      (char **)Session + 1,
      (char *)v8,
      (__int64)&v12);
  }
  else
  {
    *(_QWORD *)v8 = v12;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_QWORD *)(v8 + 32) = 0LL;
    *(_OWORD *)(v8 + 8) = v13;
    *(_OWORD *)(v8 + 24) = v14;
    *(_QWORD *)&v14 = 0LL;
    *((_QWORD *)&v14 + 1) = 7LL;
    LOWORD(v13) = 0;
    *(_QWORD *)(v8 + 56) = 0LL;
    *(_QWORD *)(v8 + 64) = 0LL;
    *(_OWORD *)(v8 + 40) = v15;
    *(_OWORD *)(v8 + 56) = v16;
    *(_QWORD *)&v16 = 0LL;
    *((_QWORD *)&v16 + 1) = 7LL;
    LOWORD(v15) = 0;
    *(_DWORD *)(v8 + 72) = v17;
    *((_QWORD *)Session + 2) += 80LL;
  }
  std::wstring::_Tidy_deallocate((__int64)&v15);
  std::wstring::_Tidy_deallocate((__int64)&v13);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v11,
    v9,
    v10);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
