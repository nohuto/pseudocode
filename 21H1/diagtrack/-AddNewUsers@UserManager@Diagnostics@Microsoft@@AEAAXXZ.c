/*
 * XREFs of ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194EDC
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BE654 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801942EC (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180018314 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18006DB1C (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E6AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC884 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800BC994 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011B8D4 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     IsWTSQueryUserTokenPresent @ 0x180166CF0 (IsWTSQueryUserTokenPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180194858 (--1-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1-UMgrFreeSessi.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Microsoft::Diagnostics::UserManager::AddNewUsers(Microsoft::Diagnostics::UserManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int i; // r14d
  unsigned __int32 v6; // esi
  __int64 v7; // r15
  _CONTEXT *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 j; // rax
  _QWORD *v13; // rdx
  _QWORD *k; // rcx
  LPWSTR v15; // rcx
  __int64 v16; // rbx
  _QWORD *UserSidForSession; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // [rsp+30h] [rbp-B8h] BYREF
  LPWSTR ppBuffer; // [rsp+38h] [rbp-B0h] BYREF
  DWORD pBytesReturned; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int32 v24; // [rsp+44h] [rbp-A4h] BYREF
  void *v25; // [rsp+48h] [rbp-A0h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-98h] BYREF
  __m128i v27; // [rsp+60h] [rbp-88h]
  LPWSTR *p_ppBuffer; // [rsp+70h] [rbp-78h]
  char v29; // [rsp+78h] [rbp-70h]
  _BYTE v30[16]; // [rsp+80h] [rbp-68h] BYREF
  __m128i v31; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v32[32]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 31);
  if ( !v3 || v3 + 30000 <= TickCount64 )
  {
    *((_QWORD *)this + 31) = TickCount64;
    v21 = 0;
    v26[0] = 0LL;
    v4 = UMgrEnumerateSessionUsers(&v21, v26);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x71,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v4);
    for ( i = 0; i < v21; ++i )
    {
      v6 = *(_DWORD *)(v26[0] + 16LL * i + 8);
      v7 = *(_QWORD *)(v26[0] + 16LL * i);
      v25 = 0LL;
      v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
      RtlCaptureContext(v8);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v30, 0x3A980u, 2, v8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)&v25,
        0LL);
      LODWORD(v8) = UMgrQueryUserToken(v7, &v25);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v30,
        v9,
        v10);
      if ( (int)v8 >= 0 )
      {
        v11 = *((_QWORD *)this + 33);
        for ( j = *((_QWORD *)this + 32); j != v11 && *(_DWORD *)j != v6; j += 32LL )
          ;
        if ( j == v11 )
          goto LABEL_34;
        v13 = *(_QWORD **)(j + 16);
        for ( k = *(_QWORD **)(j + 8); k != v13 && *k != v7; k += 10 )
          ;
        if ( k == v13 )
        {
LABEL_34:
          Microsoft::Diagnostics::UserManager::AddUser(this, v6, v7);
          ppBuffer = 0LL;
          pBytesReturned = 0;
          if ( IsWTSQueryUserTokenPresent() )
          {
            if ( WTSQuerySessionInformationW(0LL, v6, WTSConnectState, &ppBuffer, &pBytesReturned) )
            {
              p_ppBuffer = &ppBuffer;
              v29 = 1;
              v15 = ppBuffer;
              if ( !*ppBuffer )
              {
                _InterlockedExchange((volatile __int32 *)this + 70, v6);
                v16 = *((_QWORD *)this + 53);
                if ( v16 )
                {
                  UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                                                  (__int64)this,
                                                  (__int64)v32,
                                                  v6);
                  v18 = UserSidForSession[2];
                  if ( UserSidForSession[3] >= 8uLL )
                    UserSidForSession = (_QWORD *)*UserSidForSession;
                  v27.m128i_i64[0] = (__int64)UserSidForSession;
                  v27.m128i_i64[1] = v18;
                  v31 = v27;
                  Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v16, &v31);
                  std::wstring::_Tidy_deallocate((__int64)v32);
                }
                if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
                {
                  v24 = v6;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                    (__int64)&CallbackContext,
                    byte_1803208C4,
                    v19,
                    v20,
                    (__int64)&v24);
                }
                v15 = ppBuffer;
              }
              v29 = 0;
              WTSFreeMemory(v15);
            }
          }
        }
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v25);
    }
    wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(v26);
  }
}
