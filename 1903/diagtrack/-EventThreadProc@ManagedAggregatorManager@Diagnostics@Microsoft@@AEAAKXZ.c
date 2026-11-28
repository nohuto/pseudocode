/*
 * XREFs of ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800F24F4
 * Callers:
 *     ?StaticEventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800F2DE0 (-StaticEventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800D8F84 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F2268 (-DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Invoke_NotifyTimerExpiry@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F2988 (-Invoke_NotifyTimerExpiry@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800F2A50 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?pop_front@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800F2FCC (-pop_front@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnos.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F8A0C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::EventThreadProc(HANDLE *this)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  wil *v6; // rcx
  HANDLE CurrentThread; // rax
  BOOL v8; // eax
  const char *v9; // r9
  char v10; // r14
  DWORD v11; // eax
  const char *v12; // r9
  DWORD v13; // eax
  void *v14; // rdx
  wil::details *v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 result; // rax
  unsigned int v20; // eax
  unsigned int v21; // [rsp+30h] [rbp-68h]
  HANDLE Handles[3]; // [rsp+40h] [rbp-58h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000010uLL) )
      TlgWrite(v3, &unk_1802D916F, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)&SystemInfo);
  }
  try
  {
    if ( Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    {
      memset_0(&SystemInfo, 0, sizeof(SystemInfo));
      GetSystemInfo(&SystemInfo);
      if ( SystemInfo.dwNumberOfProcessors == 1 )
      {
        CurrentThread = GetCurrentThread();
        v8 = SetThreadPriorityBoost(CurrentThread, 1);
        v6 = retaddr;
        if ( !v8 )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x8D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
            v9);
      }
    }
    Handles[0] = this[19];
    Handles[1] = this[20];
    Handles[2] = this[18];
    v10 = 1;
    while ( v10 )
    {
      v11 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
      if ( v11 )
      {
        v13 = v11 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              185LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
              v12);
            __debugbreak();
          }
          Microsoft::Diagnostics::UtcManaged::Invoke_NotifyTimerExpiry(xmmword_180381360);
          v15 = (wil::details *)this[18];
        }
        else
        {
          while ( 1 )
          {
            v16 = _Mtx_lock((_Mtx_t)(this + 23));
            if ( v16 )
              std::_Throw_C_error(v16);
            if ( !this[37] )
              break;
            Microsoft::Diagnostics::UtcManaged::InputAggregatorEvent(xmmword_180381360);
            std::deque<Microsoft::Diagnostics::AggregatorEvent>::pop_front(this + 33);
            v18 = _Mtx_unlock((_Mtx_t)(this + 23));
            if ( v18 )
              std::_Throw_C_error(v18);
          }
          v17 = _Mtx_unlock((_Mtx_t)(this + 23));
          if ( v17 )
            std::_Throw_C_error(v17);
          v15 = (wil::details *)this[20];
        }
        wil::details::ResetEvent(v15, v14);
      }
      else
      {
        Microsoft::Diagnostics::ManagedAggregatorManager::DrainEventsOnShutdown((Microsoft::Diagnostics::ManagedAggregatorManager *)this);
        v10 = 0;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v20 = wil::ResultFromCaughtException(v6);
    v21 = v20;
    if ( v20 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        195LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
        (const char *)v20);
    return v21;
  }
  return result;
}
