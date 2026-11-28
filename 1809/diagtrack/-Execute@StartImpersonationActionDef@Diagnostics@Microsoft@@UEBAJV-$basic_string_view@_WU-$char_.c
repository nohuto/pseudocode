/*
 * XREFs of ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1802468A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180029430 (-SetImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAX$$QEAV-$unique_any_t@V.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180099D14 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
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
  __int64 UserContextForSid; // rbx
  int UserToken; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  unsigned int LastError; // ebx
  unsigned int v22; // ebx
  _BYTE v23[8]; // [rsp+30h] [rbp-A8h] BYREF
  HANDLE hToken[3]; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-88h] BYREF
  __int64 v26; // [rsp+60h] [rbp-78h]
  _BYTE pData[32]; // [rsp+70h] [rbp-68h] BYREF
  _DWORD *v28; // [rsp+90h] [rbp-48h]
  int v29; // [rsp+98h] [rbp-40h]
  int v30; // [rsp+9Ch] [rbp-3Ch]
  __int64 v31; // [rsp+A0h] [rbp-38h]
  _DWORD v32[2]; // [rsp+A8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v26 = -2LL;
  try
  {
    v4 = a4;
    if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    {
      LOBYTE(a4) = *(_BYTE *)(a1 + 16) != 0;
      v9 = (__m128i *)(*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)v4 + 8LL))(
                        v4,
                        &v25,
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
        v28 = v32;
        v29 = 2;
        v30 = 0;
        v31 = v10;
        v32[0] = 2 * (_DWORD)v16;
        v32[1] = 0;
        TlgWrite(v14, &unk_1802BC986, v15, v16, cData, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      hToken[0] = 0LL;
      v25 = v10;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(xmmword_180345010, &v25);
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v23);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        hToken,
        0LL);
      UserToken = UMgrQueryUserToken(UserContextForSid, hToken);
      v19 = UserToken;
      if ( UserToken >= 0 )
      {
        Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v23);
        if ( (unsigned __int64)hToken[0] - 1 > 0xFFFFFFFFFFFFFFFDuLL )
        {
          v22 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  66LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                  (const char *)0x558);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
          result = v22;
        }
        else if ( ImpersonateLoggedOnUser(hToken[0]) )
        {
          v25 = v10;
          Microsoft::Diagnostics::EscalationWorkItemState::SetImpersonationInfo(a3);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
          result = 0LL;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x3E,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                        v20);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
          result = LastError;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
          (const char *)(unsigned int)UserToken);
        Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v23);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(hToken);
        result = v19;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                           v11);
  }
  return result;
}
