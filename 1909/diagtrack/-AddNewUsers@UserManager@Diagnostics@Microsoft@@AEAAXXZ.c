/*
 * XREFs of ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008F1CC
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008E220 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009086C (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     IsWTSQueryUserTokenPresent @ 0x18000D098 (IsWTSQueryUserTokenPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18008F560 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090990 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022BD48 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers(Microsoft::Diagnostics::UserManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rcx
  int v4; // eax
  const char *v5; // r9
  unsigned int i; // esi
  unsigned __int64 v7; // r14
  _CONTEXT *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 j; // rax
  const char *k; // rcx
  LPWSTR v14; // rcx
  __int64 v15; // rbx
  _QWORD *UserSidForSession; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rax
  const GUID *v19; // r8
  const GUID *v20; // r9
  DWORD SessionId; // [rsp+30h] [rbp-F8h] BYREF
  char v22; // [rsp+34h] [rbp-F4h]
  unsigned int v23; // [rsp+38h] [rbp-F0h] BYREF
  LPWSTR ppBuffer; // [rsp+40h] [rbp-E8h] BYREF
  DWORD pBytesReturned; // [rsp+48h] [rbp-E0h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+60h] [rbp-C8h]
  LPWSTR *p_ppBuffer; // [rsp+70h] [rbp-B8h]
  char v30; // [rsp+78h] [rbp-B0h]
  __int64 v31; // [rsp+80h] [rbp-A8h]
  _BYTE v32[24]; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v34[32]; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-58h] BYREF
  DWORD *p_SessionId; // [rsp+F0h] [rbp-38h]
  __int64 v37; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v31 = -2LL;
  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 21);
  if ( !v3 || v3 + 30000 <= TickCount64 )
  {
    *((_QWORD *)this + 21) = TickCount64;
    v23 = 0;
    v27 = 0LL;
    v4 = UMgrEnumerateSessionUsers(&v23, &v27);
    try
    {
      if ( v4 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          77LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)v4);
      for ( i = 0; i < v23; ++i )
      {
        SessionId = *(_DWORD *)(v27 + 16LL * i + 8);
        v7 = *(_QWORD *)(v27 + 16LL * i);
        hObject = 0LL;
        v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
        RtlCaptureContext(v8);
        v22 = 2;
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v32, 0x3A980u, 2, v8);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &hObject,
          0LL);
        LODWORD(v8) = UMgrQueryUserToken(v7, &hObject);
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
          (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v32,
          v9,
          v10);
        if ( (int)v8 >= 0 )
        {
          v11 = *((_QWORD *)this + 23);
          for ( j = *((_QWORD *)this + 22); j != v11; j += 32LL )
          {
            if ( *(_DWORD *)j == SessionId )
            {
              if ( j != v11 )
              {
                v5 = *(const char **)(j + 16);
                for ( k = *(const char **)(j + 8); k != v5 && *(_QWORD *)k != v7; k += 80 )
                  ;
                if ( k != v5 )
                  goto LABEL_31;
              }
              break;
            }
          }
          Microsoft::Diagnostics::UserManager::AddUser(this, SessionId, v7);
          ppBuffer = 0LL;
          pBytesReturned = 0;
          if ( IsWTSQueryUserTokenPresent()
            && WTSQuerySessionInformationW(0LL, SessionId, WTSConnectState, &ppBuffer, &pBytesReturned) )
          {
            p_ppBuffer = &ppBuffer;
            v30 = 1;
            v14 = ppBuffer;
            if ( !*ppBuffer )
            {
              _InterlockedExchange((volatile __int32 *)this + 50, SessionId);
              v15 = *((_QWORD *)this + 39);
              if ( v15 )
              {
                UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(this);
                v17 = UserSidForSession;
                if ( UserSidForSession[3] >= 8uLL )
                  v17 = (_QWORD *)*UserSidForSession;
                v18 = UserSidForSession[2];
                *(_QWORD *)&v28 = v17;
                *((_QWORD *)&v28 + 1) = v18;
                v33 = v28;
                Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v15, &v33);
                std::wstring::_Tidy_deallocate((__int64)v34);
              }
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
              {
                p_SessionId = &SessionId;
                v37 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802DAF94,
                  v19,
                  v20,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v14 = ppBuffer;
            }
            v30 = 0;
            WTSFreeMemory(v14);
          }
        }
LABEL_31:
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
      }
      if ( v27 )
        UMgrFreeSessionUsers();
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x81,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v5);
    }
  }
}
