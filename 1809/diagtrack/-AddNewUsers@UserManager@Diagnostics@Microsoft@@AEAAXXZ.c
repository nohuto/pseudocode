/*
 * XREFs of ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098840
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180097798 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180099D14 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     IsWTSQueryUserTokenPresent @ 0x18000CF38 (IsWTSQueryUserTokenPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180098B58 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180214D5C (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers(Microsoft::Diagnostics::UserManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // r14d
  unsigned __int64 v6; // r15
  int v7; // edi
  __int64 v8; // rcx
  __int64 i; // rax
  _QWORD *v10; // r9
  _QWORD *j; // rcx
  LPWSTR v12; // rcx
  _QWORD *UserSidForSession; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  const GUID *v16; // r8
  const GUID *v17; // r9
  _BYTE v18[4]; // [rsp+38h] [rbp-99h] BYREF
  DWORD SessionId; // [rsp+3Ch] [rbp-95h] BYREF
  __int16 v20; // [rsp+40h] [rbp-91h]
  unsigned int v21; // [rsp+44h] [rbp-8Dh] BYREF
  LPWSTR ppBuffer; // [rsp+48h] [rbp-89h] BYREF
  DWORD pBytesReturned; // [rsp+50h] [rbp-81h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-79h] BYREF
  __int64 v25; // [rsp+60h] [rbp-71h] BYREF
  __int128 v26; // [rsp+68h] [rbp-69h]
  LPWSTR *p_ppBuffer; // [rsp+78h] [rbp-59h]
  char v28; // [rsp+80h] [rbp-51h]
  __int64 v29; // [rsp+88h] [rbp-49h]
  __int128 v30; // [rsp+98h] [rbp-39h] BYREF
  _BYTE v31[32]; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+C8h] [rbp-9h] BYREF
  DWORD *p_SessionId; // [rsp+E8h] [rbp+17h]
  __int64 v34; // [rsp+F0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v29 = -2LL;
  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 21);
  if ( !v3 || v3 + 30000 <= TickCount64 )
  {
    *((_QWORD *)this + 21) = TickCount64;
    v21 = 0;
    v25 = 0LL;
    v4 = UMgrEnumerateSessionUsers(&v21, &v25);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        75LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
    v5 = 0;
    if ( v21 )
    {
      v20 = 1;
      do
      {
        SessionId = *(_DWORD *)(v25 + 16LL * v5 + 8);
        v6 = *(_QWORD *)(v25 + 16LL * v5);
        hObject = 0LL;
        Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v18);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &hObject,
          0LL);
        v7 = UMgrQueryUserToken(v6, &hObject);
        Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v18);
        if ( v7 >= 0 )
        {
          v8 = *((_QWORD *)this + 23);
          for ( i = *((_QWORD *)this + 22); i != v8 && *(_DWORD *)i != SessionId; i += 32LL )
            ;
          if ( i == v8 )
            goto LABEL_37;
          v10 = *(_QWORD **)(i + 16);
          for ( j = *(_QWORD **)(i + 8); j != v10 && *j != v6; j += 10 )
            ;
          if ( j == v10 )
          {
LABEL_37:
            Microsoft::Diagnostics::UserManager::AddUser(this, SessionId, v6);
            ppBuffer = 0LL;
            pBytesReturned = 0;
            if ( IsWTSQueryUserTokenPresent() )
            {
              if ( WTSQuerySessionInformationW(0LL, SessionId, WTSConnectState, &ppBuffer, &pBytesReturned) )
              {
                p_ppBuffer = &ppBuffer;
                v28 = 1;
                v12 = ppBuffer;
                if ( !*ppBuffer )
                {
                  _InterlockedExchange((volatile __int32 *)this + 50, SessionId);
                  if ( *((_QWORD *)this + 39) )
                  {
                    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(this);
                    v14 = UserSidForSession;
                    if ( UserSidForSession[3] >= 8uLL )
                      v14 = (_QWORD *)*UserSidForSession;
                    v15 = UserSidForSession[2];
                    *(_QWORD *)&v26 = v14;
                    *((_QWORD *)&v26 + 1) = v15;
                    v30 = v26;
                    Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(*((_QWORD *)this + 39), &v30);
                    std::wstring::_Tidy_deallocate((__int64)v31);
                  }
                  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
                  {
                    p_SessionId = &SessionId;
                    v34 = 4LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1802AD027,
                      v16,
                      v17,
                      3u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
                  }
                  v12 = ppBuffer;
                }
                v28 = 0;
                WTSFreeMemory(v12);
              }
            }
          }
        }
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        ++v5;
      }
      while ( v5 < v21 );
    }
    if ( v25 )
      UMgrFreeSessionUsers();
  }
}
