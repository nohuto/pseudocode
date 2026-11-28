/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180037490
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x180034824 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800367B4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x180036EB4 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800381B4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003BEE8 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x180079ED8 (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_IN.c)
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180080AEC (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180080C20 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SvcCtrlHandler(int a1, int a2, GUID *a3, const GUID *a4)
{
  bool v5; // si
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  bool v14; // r9
  unsigned int v15; // edx
  unsigned __int64 v16; // r8
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int128 v19; // rax
  unsigned int v20; // ecx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  const GUID *v26; // r8
  const GUID *v27; // r9
  bool IsTestHookEnabled; // bl
  char v29; // dl
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  _Mtx_t v32; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h]
  _Mtx_t v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h]
  __int64 v36; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v37[20]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  __int64 *v41; // [rsp+C8h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-38h]
  _BYTE v43[32]; // [rsp+D8h] [rbp-30h] BYREF
  GUID *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  _BYTE v46[32]; // [rsp+108h] [rbp+0h] BYREF
  int *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  int v49; // [rsp+168h] [rbp+60h] BYREF

  v49 = a1;
  v36 = -2LL;
  v5 = 1;
  v6 = a1 - 1;
  if ( !v6 )
  {
LABEL_48:
    std::wstring::wstring((char *)v37, L"StopIsShutdown");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v37);
    std::wstring::_Tidy_deallocate((__int64)v37);
    v29 = BYTE5(qword_1802D6910);
    if ( IsTestHookEnabled )
      v29 = 1;
    BYTE5(qword_1802D6910) = v29;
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
LABEL_43:
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    {
      v47 = &v49;
      v48 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229A49, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v46);
    }
    BYTE5(qword_1802D6910) = 1;
    goto LABEL_48;
  }
  v9 = v8 - 8;
  if ( !v9 )
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
      (__int64)&v34,
      (std::timed_mutex *)&g_shutdownMutex);
    if ( (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x200000400LL) != 0
      && (qword_1802D0108 & 0x200000400LL) == qword_1802D0108 )
    {
      v44 = a3;
      v45 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229ECE, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6818, 0LL, 0LL);
    if ( (_BYTE)v35 )
      std::timed_mutex::unlock(v34);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v20 = *(_DWORD *)&a3->Data2;
    v21 = a2 - 1;
    if ( !v21 )
      goto LABEL_34;
    v22 = v21 - 1;
    if ( !v22 )
      goto LABEL_33;
    v23 = v22 - 1;
    if ( !v23 )
      goto LABEL_34;
    v24 = v23 - 1;
    if ( v24 && (v25 = v24 - 3) != 0 )
    {
      if ( v25 != 1 )
        return 0LL;
    }
    else
    {
LABEL_33:
      v5 = 0;
    }
LABEL_34:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68A8 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(*(&xmmword_1802D68A8 + 1), v20, v5);
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_43;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 17 )
      return 120LL;
    v14 = a2 == 5;
    v15 = *(_DWORD *)&a3->Data2;
    v16 = *(_QWORD *)a3->Data4;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68A8 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(*(&xmmword_1802D68A8 + 1), v15, v16, v14);
  }
  else
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
      (__int64)&v32,
      (std::timed_mutex *)&g_shutdownMutex);
    if ( (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x200000010LL) != 0
      && (qword_1802D0108 & 0x200000010LL) == qword_1802D0108 )
    {
      v30 = *(_QWORD *)a3->Data4;
      v31 = v30;
      v39 = &v31;
      v40 = 8LL;
      v30 = *(_QWORD *)&a3->Data1;
      v41 = &v30;
      v42 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229F17, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6818, 0LL, 0LL) )
    {
      if ( a3 )
      {
        v19 = (__int64)(*(_QWORD *)&a3->Data1 - *(_QWORD *)a3->Data4);
        if ( (*((_QWORD *)&v19 + 1) ^ (unsigned __int64)v19) - *((_QWORD *)&v19 + 1) > 0x218711A000LL )
          Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(xmmword_1802D6818);
      }
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                        + 1));
    }
    Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      (struct _SERVICE_TIMECHANGE_INFO *)a3);
    if ( (_BYTE)v33 )
      std::timed_mutex::unlock(v32);
  }
  return 0LL;
}
