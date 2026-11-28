/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800450B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800436A8 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180044218 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x180044998 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180046218 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004AB18 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180054D78 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18008918C (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180091150 (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180091278 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098CC4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=8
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
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // eax
  int v25; // eax
  char v26; // di
  int v27; // eax
  __int128 v28; // rax
  const struct _TlgProvider_t *v29; // rcx
  const GUID *v30; // r8
  const GUID *v31; // r9
  const GUID *v32; // r9
  const struct _TlgProvider_t *v33; // rcx
  const GUID *v34; // r8
  bool IsTestHookEnabled; // al
  char v36; // dl
  const struct _TlgProvider_t *v37; // rcx
  const GUID *v38; // r8
  const GUID *v39; // r9
  unsigned int HighPart; // r15d
  int v41; // edx
  int v42; // edx
  int v43; // edx
  int v44; // edx
  int v45; // edx
  bool v46; // r14
  int v47; // eax
  int v48; // eax
  int v49; // eax
  const struct _TlgProvider_t *v50; // rcx
  const GUID *v51; // r8
  const GUID *v52; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  LARGE_INTEGER liOldTime; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::Tenant *v55; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER v56; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER v57; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v58; // [rsp+78h] [rbp-90h]
  const WCHAR *v59; // [rsp+88h] [rbp-80h]
  __int64 v60; // [rsp+90h] [rbp-78h]
  __int128 v61; // [rsp+98h] [rbp-70h]
  __int64 v62; // [rsp+A8h] [rbp-60h]
  void *v63; // [rsp+B0h] [rbp-58h]
  char v64; // [rsp+B8h] [rbp-50h]
  void *v65; // [rsp+C0h] [rbp-48h]
  char v66; // [rsp+C8h] [rbp-40h]
  __int128 v67; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v68; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v69; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v70; // [rsp+108h] [rbp+0h] BYREF
  void *v71; // [rsp+118h] [rbp+10h]
  char v72; // [rsp+120h] [rbp+18h]
  __int128 v73; // [rsp+128h] [rbp+20h] BYREF
  int v74[238]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v75; // [rsp+4F0h] [rbp+3E8h]
  char pData[32]; // [rsp+548h] [rbp+440h] BYREF
  LARGE_INTEGER *v77; // [rsp+568h] [rbp+460h]
  const GUID *v78; // [rsp+570h] [rbp+468h]
  LARGE_INTEGER *v79; // [rsp+578h] [rbp+470h]
  const GUID *v80; // [rsp+580h] [rbp+478h]
  char v81[32]; // [rsp+588h] [rbp+480h] BYREF
  int *v82; // [rsp+5A8h] [rbp+4A0h]
  __int64 v83; // [rsp+5B0h] [rbp+4A8h]
  char v84[32]; // [rsp+5B8h] [rbp+4B0h] BYREF
  const struct _SERVICE_TIMECHANGE_INFO *v85; // [rsp+5D8h] [rbp+4D0h]
  __int64 v86; // [rsp+5E0h] [rbp+4D8h]
  char v87[32]; // [rsp+5E8h] [rbp+4E0h] BYREF
  char v88[32]; // [rsp+608h] [rbp+500h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+660h] [rbp+558h]
  int v90; // [rsp+668h] [rbp+560h] BYREF

  v90 = a1;
  v62 = -2LL;
  v5 = 1;
  v6 = a1 - 1;
  if ( !v6 )
    goto LABEL_62;
  v7 = v6 - 3;
  if ( !v7 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_61:
    BYTE3(qword_1803864AE) = 1;
LABEL_62:
    *(_QWORD *)&v61 = L"StopIsShutdown";
    *((_QWORD *)&v61 + 1) = 14LL;
    v73 = v61;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v73);
    v36 = BYTE3(qword_1803864AE);
    if ( IsTestHookEnabled )
      v36 = 1;
    BYTE3(qword_1803864AE) = v36;
    ReportSvcStatus(3u, 0, 0);
    SignalDiagTrackShutdown();
    return 0LL;
  }
  v9 = v8 - 8;
  if ( !v9 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
    {
      v85 = a3;
      v86 = 16LL;
      TlgWrite(v50, &unk_1802D888F, v51, v52, 3u, (EVENT_DATA_DESCRIPTOR *)v84);
    }
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    HighPart = a3->liNewTime.HighPart;
    v41 = a2 - 1;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( !v42 )
        goto LABEL_82;
      v43 = v42 - 1;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          v45 = v44 - 3;
          if ( v45 )
          {
            if ( v45 != 1 )
              return 0LL;
            goto LABEL_75;
          }
        }
LABEL_82:
        v46 = 0;
        goto LABEL_76;
      }
    }
LABEL_75:
    v46 = 1;
LABEL_76:
    v71 = &g_serviceControlHandlerMutex;
    v47 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v47 )
      std::_Throw_C_error(v47);
    if ( dword_180387178 )
    {
      v48 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v48 )
        std::_Throw_C_error(v48);
      v5 = 0;
    }
    else
    {
      dword_180387178 = -1;
      v49 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v49 )
        std::_Throw_C_error(v49);
    }
    v72 = v5;
    if ( v5 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386410, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(xmmword_180386410, HighPart, v46);
    if ( v5 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v82 = &v90;
      v83 = 4LL;
      TlgWrite(v29, &unk_1802D8A2A, v30, v31, 3u, (EVENT_DATA_DESCRIPTOR *)v81);
    }
    if ( (unsigned __int16)(qword_1803864AE - 3) > 1u
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386410 + 1, 0LL, 0LL) )
    {
      v55 = 0LL;
      v67 = *(_OWORD *)&off_18029E9B0;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180386410 + 1), &v67, &v55) < 0 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
          TlgWrite(v37, &unk_1802D89AD, v38, v39, 2u, (EVENT_DATA_DESCRIPTOR *)v88);
      }
      else if ( Microsoft::Diagnostics::Tenant::IsEnabled(v55) )
      {
        *(_QWORD *)&v58 = L"ServiceMain_DevHealthMonEvent";
        *((_QWORD *)&v58 + 1) = 29LL;
        v68 = v58;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v74,
          (unsigned int)&v68,
          0x1000000,
          0,
          cData,
          2,
          0);
        v75 = s_DevHealthMonGroupId;
        v69 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &liOldTime,
          (__int64)&v69);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v74);
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
          TlgWrite(v33, &unk_1802D89E9, v34, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v87);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863C0, 0LL, 0LL) )
        {
          v59 = &pwsz;
          v60 = 0LL;
          v70 = (unsigned __int64)&pwsz;
          LOBYTE(v32) = 1;
          Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
            (_DWORD)xmmword_1803863C0,
            0,
            0,
            (_DWORD)v32,
            (__int64)&v70);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v74);
      }
    }
    goto LABEL_61;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 17 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               601LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
               (const char *)0x78);
    v14 = a2 == 5;
    v15 = a3->liNewTime.HighPart;
    QuadPart = a3->liOldTime.QuadPart;
    v63 = &g_serviceControlHandlerMutex;
    v17 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v17 )
      std::_Throw_C_error(v17);
    if ( dword_180387178 )
    {
      v18 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v18 )
        std::_Throw_C_error(v18);
      v19 = 0;
    }
    else
    {
      dword_180387178 = -1;
      v20 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v20 )
        std::_Throw_C_error(v20);
      v19 = 1;
    }
    v64 = v19;
    if ( v19 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386410, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(xmmword_180386410, v15, QuadPart, v14);
    if ( v19 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
  }
  else
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000010uLL) )
    {
      liOldTime = a3->liOldTime;
      v56 = liOldTime;
      v77 = &v56;
      v78 = v23;
      liOldTime = a3->liNewTime;
      v57 = liOldTime;
      v79 = &v57;
      v80 = v23;
      TlgWrite(v21, &unk_1802D88D8, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v65 = &g_serviceControlHandlerMutex;
    v24 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v24 )
      std::_Throw_C_error(v24);
    if ( dword_180387178 )
    {
      v25 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v25 )
        std::_Throw_C_error(v25);
      v26 = 0;
    }
    else
    {
      dword_180387178 = -1;
      v27 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v27 )
        std::_Throw_C_error(v27);
      v26 = 1;
    }
    v66 = v26;
    if ( v26 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180386378, 0LL, 0LL) )
      {
        if ( a3 )
        {
          v28 = a3->liNewTime.QuadPart - a3->liOldTime.QuadPart;
          if ( (*((_QWORD *)&v28 + 1) ^ (unsigned __int64)v28) - *((_QWORD *)&v28 + 1) > 0x218711A000LL )
            Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(qword_180386378);
        }
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0, 0LL, 0LL)
        && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(xmmword_1803863F0);
      }
    }
    Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      a3);
    if ( v26 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
  }
  return 0LL;
}
