/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18003AD10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180039328 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180039E80 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x18003A5F8 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x18003BE44 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040748 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004AD58 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18007E198 (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180086160 (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DCE4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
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
  int pData; // [rsp+30h] [rbp-D8h]
  LARGE_INTEGER liOldTime; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::Tenant *v56; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER v57; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER v58; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v59; // [rsp+78h] [rbp-90h]
  const WCHAR *v60; // [rsp+88h] [rbp-80h]
  __int64 v61; // [rsp+90h] [rbp-78h]
  __int128 v62; // [rsp+98h] [rbp-70h]
  __int64 v63; // [rsp+A8h] [rbp-60h]
  void *v64; // [rsp+B0h] [rbp-58h]
  char v65; // [rsp+B8h] [rbp-50h]
  void *v66; // [rsp+C0h] [rbp-48h]
  char v67; // [rsp+C8h] [rbp-40h]
  __int128 v68; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v69; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v70; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v71; // [rsp+108h] [rbp+0h] BYREF
  void *v72; // [rsp+118h] [rbp+10h]
  char v73; // [rsp+120h] [rbp+18h]
  __int128 v74; // [rsp+128h] [rbp+20h] BYREF
  int v75[238]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v76; // [rsp+4F0h] [rbp+3E8h]
  char v77[32]; // [rsp+548h] [rbp+440h] BYREF
  LARGE_INTEGER *v78; // [rsp+568h] [rbp+460h]
  const GUID *v79; // [rsp+570h] [rbp+468h]
  LARGE_INTEGER *v80; // [rsp+578h] [rbp+470h]
  const GUID *v81; // [rsp+580h] [rbp+478h]
  char v82[32]; // [rsp+588h] [rbp+480h] BYREF
  int *v83; // [rsp+5A8h] [rbp+4A0h]
  __int64 v84; // [rsp+5B0h] [rbp+4A8h]
  char v85[32]; // [rsp+5B8h] [rbp+4B0h] BYREF
  const struct _SERVICE_TIMECHANGE_INFO *v86; // [rsp+5D8h] [rbp+4D0h]
  __int64 v87; // [rsp+5E0h] [rbp+4D8h]
  char v88[32]; // [rsp+5E8h] [rbp+4E0h] BYREF
  char v89[32]; // [rsp+608h] [rbp+500h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+660h] [rbp+558h]
  int v91; // [rsp+668h] [rbp+560h] BYREF

  v91 = a1;
  v63 = -2LL;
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
    BYTE3(qword_18038139E) = 1;
LABEL_62:
    *(_QWORD *)&v62 = L"StopIsShutdown";
    *((_QWORD *)&v62 + 1) = 14LL;
    v74 = v62;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v74);
    v36 = BYTE3(qword_18038139E);
    if ( IsTestHookEnabled )
      v36 = 1;
    BYTE3(qword_18038139E) = v36;
    ReportSvcStatus(3u, 0, 0);
    SignalDiagTrackShutdown();
    return 0LL;
  }
  v9 = v8 - 8;
  if ( !v9 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
    {
      v86 = a3;
      v87 = 16LL;
      TlgWrite(v50, &unk_1802D20AF, v51, v52, 3u, (EVENT_DATA_DESCRIPTOR *)v85);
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
    v72 = &g_serviceControlHandlerMutex;
    v47 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v47 )
      std::_Throw_C_error(v47);
    if ( dword_180381FC8 )
    {
      v48 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v48 )
        std::_Throw_C_error(v48);
      v5 = 0;
    }
    else
    {
      dword_180381FC8 = -1;
      v49 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v49 )
        std::_Throw_C_error(v49);
    }
    v73 = v5;
    if ( v5 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381300, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(xmmword_180381300, HighPart, v46);
    if ( v5 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v83 = &v91;
      v84 = 4LL;
      TlgWrite(v29, &unk_1802D224A, v30, v31, 3u, (EVENT_DATA_DESCRIPTOR *)v82);
    }
    if ( (unsigned __int16)(qword_18038139E - 3) > 1u
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381300 + 1, 0LL, 0LL) )
    {
      v56 = 0LL;
      v68 = *(_OWORD *)&off_18029A630;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180381300 + 1), &v68, &v56) < 0 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
          TlgWrite(v37, &unk_1802D21CD, v38, v39, 2u, (EVENT_DATA_DESCRIPTOR *)v89);
      }
      else if ( Microsoft::Diagnostics::Tenant::IsEnabled(v56) )
      {
        *(_QWORD *)&v59 = L"ServiceMain_DevHealthMonEvent";
        *((_QWORD *)&v59 + 1) = 29LL;
        v69 = v59;
        LOBYTE(pData) = 2;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v75,
          (unsigned int)&v69,
          0x1000000,
          0,
          cData,
          pData,
          0);
        v76 = s_DevHealthMonGroupId;
        v70 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &liOldTime,
          (__int64)&v70);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v75);
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
          TlgWrite(v33, &unk_1802D2209, v34, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v88);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812B0, 0LL, 0LL) )
        {
          v60 = &pwsz;
          v61 = 0LL;
          v71 = (unsigned __int64)&pwsz;
          LOBYTE(v32) = 1;
          Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
            (_DWORD)xmmword_1803812B0,
            0,
            0,
            (_DWORD)v32,
            (__int64)&v71);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v75);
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
    v64 = &g_serviceControlHandlerMutex;
    v17 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v17 )
      std::_Throw_C_error(v17);
    if ( dword_180381FC8 )
    {
      v18 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v18 )
        std::_Throw_C_error(v18);
      v19 = 0;
    }
    else
    {
      dword_180381FC8 = -1;
      v20 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v20 )
        std::_Throw_C_error(v20);
      v19 = 1;
    }
    v65 = v19;
    if ( v19 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381300, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(xmmword_180381300, v15, QuadPart, v14);
    if ( v19 )
      std::timed_mutex::unlock((_Mtx_t)&g_serviceControlHandlerMutex);
  }
  else
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000010uLL) )
    {
      liOldTime = a3->liOldTime;
      v57 = liOldTime;
      v78 = &v57;
      v79 = v23;
      liOldTime = a3->liNewTime;
      v58 = liOldTime;
      v80 = &v58;
      v81 = v23;
      TlgWrite(v21, &unk_1802D20F8, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)v77);
    }
    v66 = &g_serviceControlHandlerMutex;
    v24 = _Mtx_lock((_Mtx_t)&g_serviceControlHandlerMutex);
    if ( v24 )
      std::_Throw_C_error(v24);
    if ( dword_180381FC8 )
    {
      v25 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v25 )
        std::_Throw_C_error(v25);
      v26 = 0;
    }
    else
    {
      dword_180381FC8 = -1;
      v27 = _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
      if ( v27 )
        std::_Throw_C_error(v27);
      v26 = 1;
    }
    v67 = v26;
    if ( v26 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180381268, 0LL, 0LL) )
      {
        if ( a3 )
        {
          v28 = a3->liNewTime.QuadPart - a3->liOldTime.QuadPart;
          if ( (*((_QWORD *)&v28 + 1) ^ (unsigned __int64)v28) - *((_QWORD *)&v28 + 1) > 0x218711A000LL )
            Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(qword_180381268);
        }
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL)
        && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(xmmword_1803812E0);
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
