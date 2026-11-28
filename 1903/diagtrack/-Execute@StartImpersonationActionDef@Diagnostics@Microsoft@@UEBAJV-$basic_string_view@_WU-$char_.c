/*
 * XREFs of ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026A210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002276C (-SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV-$unique_any_t@V.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180037ABC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008587C (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  void **v6; // rax
  void *v7; // rcx
  void *v8; // rax
  __m128i *v9; // rax
  __int128 v10; // xmm6
  const char *v11; // r9
  __int64 result; // rax
  UINT32 cData; // edx
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int64 UserContextForSid; // rdi
  _CONTEXT *v18; // rbx
  int UserToken; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  unsigned int LastError; // ebx
  unsigned int v27; // ebx
  HANDLE hToken[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v29; // [rsp+40h] [rbp-98h] BYREF
  __int64 v30; // [rsp+50h] [rbp-88h]
  _BYTE pData[32]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD *v32; // [rsp+80h] [rbp-58h]
  int v33; // [rsp+88h] [rbp-50h]
  int v34; // [rsp+8Ch] [rbp-4Ch]
  __int64 v35; // [rsp+90h] [rbp-48h]
  _DWORD v36[2]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v30 = -2LL;
  try
  {
    v4 = a4;
    if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
    {
      LOBYTE(a4) = *(_BYTE *)(a1 + 16) != 0;
      v9 = (__m128i *)(*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)v4 + 8LL))(
                        v4,
                        &v29,
                        a1 + 104,
                        a4);
    }
    else
    {
      v6 = (void **)(a1 + 136);
      v7 = v6;
      if ( (unsigned __int64)v6[3] >= 8 )
        v7 = *v6;
      v8 = v6[2];
      hToken[0] = v7;
      hToken[1] = v8;
      v9 = (__m128i *)hToken;
    }
    v10 = (__int128)*v9;
    if ( _mm_srli_si128(*v9, 8).m128i_u64[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v32 = v36;
        v33 = 2;
        v34 = 0;
        v35 = v10;
        v36[0] = 2 * (_DWORD)v16;
        v36[1] = 0;
        TlgWrite(v14, &unk_1802E52DF, v15, v16, cData, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      hToken[0] = 0LL;
      v29 = v10;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(xmmword_180381300, &v29);
      v18 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
      RtlCaptureContext(v18);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v29, 0x3A980u, 2, v18);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        hToken,
        0LL);
      UserToken = UMgrQueryUserToken(UserContextForSid, hToken);
      v22 = UserToken;
      if ( UserToken >= 0 )
      {
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
          (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v29,
          v20,
          v21);
        if ( (unsigned __int64)hToken[0] - 1 > 0xFFFFFFFFFFFFFFFDuLL )
        {
          v27 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  65LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  (const char *)0x558);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
          result = v27;
        }
        else if ( ImpersonateLoggedOnUser(hToken[0]) )
        {
          v29 = v10;
          Microsoft::Diagnostics::EscalationWorkItemState::SetImpersonationInfo(a3);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
          result = 0LL;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x3D,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                        v25);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
          result = LastError;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
          (const char *)(unsigned int)UserToken);
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
          (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v29,
          v23,
          v24);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
        result = v22;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                           v11);
  }
  return result;
}
