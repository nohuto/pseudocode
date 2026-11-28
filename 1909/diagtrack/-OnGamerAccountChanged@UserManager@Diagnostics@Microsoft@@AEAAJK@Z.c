/*
 * XREFs of ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009191C
 * Callers:
 *     wistd::__function::__func__lambda_b3e9c35e570d33466a998896fbb5f3dd__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18008F140 (wistd--__function--__func__lambda_b3e9c35e570d33466a998896fbb5f3dd__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18003BBC0 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E138 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180090030 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180090578 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnGamerAccountChanged(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v4; // rdi
  __int64 v5; // r14
  _CONTEXT *v6; // r15
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  char *v11; // rcx
  LSTATUS GamerAccountXuidForImpersonatedUser; // eax
  wchar_t *v13; // rbx
  unsigned __int64 v14; // r8
  void *v15; // rdx
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  int v19; // eax
  const char *v20; // r9
  int v21; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25[2]; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE hToken; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *v27; // [rsp+50h] [rbp-B8h] BYREF
  _Mtx_t v28; // [rsp+58h] [rbp-B0h] BYREF
  char v29; // [rsp+60h] [rbp-A8h]
  _BYTE v30[16]; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v31; // [rsp+78h] [rbp-90h] BYREF
  char v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  LPCWSTR pwsz[5]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  __int64 v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  _BYTE v40[16]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v33 = -2LL;
  v25[0] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v31,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, v25[0]);
  v4 = *((_QWORD *)Session + 1);
  v5 = *((_QWORD *)Session + 2);
  if ( v4 == v5 )
  {
LABEL_25:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863C0 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_1803863C0 + 1) + 8));
    v10 = 0;
  }
  else
  {
    v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
    while ( 1 )
    {
      hToken = 0LL;
      RtlCaptureContext(v6);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v30, 0x3A980u, 2, v6);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hToken,
        0LL);
      v7 = UMgrQueryUserToken(*(_QWORD *)v4, &hToken);
      v10 = v7;
      if ( v7 < 0 )
        break;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v30,
        v8,
        v9);
      v11 = (char *)hToken;
      if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          std::wstring::wstring((char *)pwsz, &::pwsz);
          v27 = 0LL;
          GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(&v27);
          v13 = v27;
          if ( GamerAccountXuidForImpersonatedUser >= 0 )
          {
            v14 = -1LL;
            do
              ++v14;
            while ( v27[v14] );
            std::wstring::assign((char *)pwsz, v27, v14);
          }
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v28,
            (Microsoft::Diagnostics::UserManager *)((char *)this + 88));
          std::wstring::operator=((char *)(v4 + 40), (unsigned __int64 *)pwsz);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
          {
            v36 = v25;
            v37 = 4LL;
            v38 = v4;
            v39 = 8LL;
            v16 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v16 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v16);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DAD9D, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          if ( v29 )
          {
            v19 = _Mtx_unlock(v28);
            if ( v19 )
              std::_Throw_C_error(v19);
          }
          if ( v13 )
            wil::details::FreeProcessHeap((wil::details *)v13, v15);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          if ( !RevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x3A3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              v20);
            __debugbreak();
          }
        }
        v11 = (char *)hToken;
      }
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      v4 += 80LL;
      if ( v4 == v5 )
        goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x398,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v30,
      v23,
      v24);
    if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hToken);
  }
  if ( v32 )
  {
    v21 = _Mtx_unlock(v31);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
  return v10;
}
