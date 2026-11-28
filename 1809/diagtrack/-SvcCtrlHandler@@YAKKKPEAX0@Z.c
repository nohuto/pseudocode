/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800448D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800439C4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x180044130 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180045BF4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004AAB0 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800931FC (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18009A5F4 (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18009A71C (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0F74 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SvcCtrlHandler(int a1, int a2, const struct _SERVICE_TIMECHANGE_INFO *a3, LPVOID a4)
{
  char v5; // di
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  bool v14; // r15
  unsigned int v15; // r12d
  unsigned __int64 QuadPart; // r14
  int v17; // eax
  int v18; // eax
  char v19; // di
  int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  int v24; // eax
  char v25; // di
  int v26; // eax
  __int128 v27; // rax
  unsigned int HighPart; // r15d
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int v33; // edx
  bool v34; // r14
  int v35; // eax
  int v36; // eax
  int v37; // eax
  const GUID *v38; // r8
  const GUID *v39; // r9
  const GUID *v40; // r8
  const GUID *v41; // r9
  bool IsTestHookEnabled; // al
  char v43; // dl
  LARGE_INTEGER liOldTime; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER v45; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v46; // [rsp+48h] [rbp-C0h]
  __int64 v47; // [rsp+58h] [rbp-B0h]
  void *v48; // [rsp+60h] [rbp-A8h]
  __int64 v49; // [rsp+68h] [rbp-A0h]
  void *v50; // [rsp+70h] [rbp-98h]
  __int64 v51; // [rsp+78h] [rbp-90h]
  void *v52; // [rsp+80h] [rbp-88h]
  char v53; // [rsp+88h] [rbp-80h]
  __m128i v54; // [rsp+98h] [rbp-70h] BYREF
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  LARGE_INTEGER *v56; // [rsp+C8h] [rbp-40h]
  const GUID *v57; // [rsp+D0h] [rbp-38h]
  LARGE_INTEGER *p_liOldTime; // [rsp+D8h] [rbp-30h]
  const GUID *v59; // [rsp+E0h] [rbp-28h]
  char v60[32]; // [rsp+E8h] [rbp-20h] BYREF
  const struct _SERVICE_TIMECHANGE_INFO *v61; // [rsp+108h] [rbp+0h]
  __int64 v62; // [rsp+110h] [rbp+8h]
  char v63[32]; // [rsp+118h] [rbp+10h] BYREF
  int *v64; // [rsp+138h] [rbp+30h]
  __int64 v65; // [rsp+140h] [rbp+38h]
  int v66; // [rsp+188h] [rbp+80h] BYREF

  v66 = a1;
  v47 = -2LL;
  v5 = 1;
  v6 = a1 - 1;
  if ( !v6 )
  {
LABEL_77:
    v46.m128i_i64[0] = (__int64)L"StopIsShutdown";
    v46.m128i_i64[1] = 14LL;
    v54 = v46;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v54);
    v43 = HIBYTE(dword_18034508A);
    if ( IsTestHookEnabled )
      v43 = 1;
    HIBYTE(dword_18034508A) = v43;
    ReportSvcStatus(3u, 0, 0);
    SignalDiagTrackShutdown();
    return 0LL;
  }
  v7 = v6 - 3;
  if ( !v7 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_73:
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v64 = &v66;
      v65 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA70A, v40, v41, 3u, (EVENT_DATA_DESCRIPTOR *)v63);
    }
    HIBYTE(dword_18034508A) = 1;
    goto LABEL_77;
  }
  v9 = v8 - 8;
  if ( !v9 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
    {
      v61 = a3;
      v62 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA5EC, v38, v39, 3u, (EVENT_DATA_DESCRIPTOR *)v60);
    }
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    HighPart = a3->liNewTime.HighPart;
    v29 = a2 - 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( !v30 )
        goto LABEL_61;
      v31 = v30 - 1;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 3;
          if ( v33 )
          {
            if ( v33 != 1 )
              return 0LL;
            goto LABEL_54;
          }
        }
LABEL_61:
        v34 = 0;
        goto LABEL_55;
      }
    }
LABEL_54:
    v34 = 1;
LABEL_55:
    v52 = &g_serviceControlHandlerMutex;
    v35 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v35 )
      std::_Throw_C_error(v35);
    if ( dword_180345B08 )
    {
      v36 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v36 )
        std::_Throw_C_error(v36);
      v5 = 0;
    }
    else
    {
      dword_180345B08 = -1;
      v37 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v37 )
        std::_Throw_C_error(v37);
    }
    v53 = v5;
    if ( v5 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345010, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(xmmword_180345010, HighPart, v34);
    if ( v5 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_73;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 17 )
      return 120LL;
    v14 = a2 == 5;
    v15 = a3->liNewTime.HighPart;
    QuadPart = a3->liOldTime.QuadPart;
    v48 = &g_serviceControlHandlerMutex;
    v17 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v17 )
      std::_Throw_C_error(v17);
    if ( dword_180345B08 )
    {
      v18 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v18 )
        std::_Throw_C_error(v18);
      v19 = 0;
    }
    else
    {
      dword_180345B08 = -1;
      v20 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v20 )
        std::_Throw_C_error(v20);
      v19 = 1;
    }
    LOBYTE(v49) = v19;
    if ( v19 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345010, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(xmmword_180345010, v15, QuadPart, v14);
    if ( v19 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
  }
  else
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000010uLL) )
    {
      liOldTime = a3->liOldTime;
      v45 = liOldTime;
      v56 = &v45;
      v57 = v22;
      liOldTime = a3->liNewTime;
      p_liOldTime = &liOldTime;
      v59 = v22;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA635, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v50 = &g_serviceControlHandlerMutex;
    v23 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v23 )
      std::_Throw_C_error(v23);
    if ( dword_180345B08 )
    {
      v24 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v24 )
        std::_Throw_C_error(v24);
      v25 = 0;
    }
    else
    {
      dword_180345B08 = -1;
      v26 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v26 )
        std::_Throw_C_error(v26);
      v25 = 1;
    }
    LOBYTE(v51) = v25;
    if ( v25 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F78, 0LL, 0LL) )
      {
        if ( a3 )
        {
          v27 = a3->liNewTime.QuadPart - a3->liOldTime.QuadPart;
          if ( (*((_QWORD *)&v27 + 1) ^ (unsigned __int64)v27) - *((_QWORD *)&v27 + 1) > 0x218711A000LL )
            Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(qword_180344F78);
        }
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL)
        && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(xmmword_180344FF0);
      }
    }
    Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      a3);
    if ( v25 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
  }
  return 0LL;
}
