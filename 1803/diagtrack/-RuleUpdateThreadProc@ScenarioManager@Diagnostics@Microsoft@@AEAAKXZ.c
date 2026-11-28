/*
 * XREFs of ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00
 * Callers:
 *     ?StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180079B20 (-StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x1800414EC (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x180071568 (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800799D8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A91E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BFE6C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z @ 0x1800E0AFC (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E5918 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6A2C (-ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E96D4 (-OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetScenarioManagerThreadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC72C (-SetScenarioManagerThreadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC758 (-SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800ECB3C (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800ECD24 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x1800F16E4 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800F1704 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180139534 (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A8D8 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  char v4; // bl
  const GUID *v5; // r8
  const GUID *v6; // r9
  const GUID *v7; // r8
  const GUID *v8; // r9
  Microsoft::Diagnostics::ScenarioManager *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  unsigned __int64 i; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  char v15; // al
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  Microsoft::Diagnostics::ScenarioManager *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  unsigned __int64 v22; // rax
  int v23; // eax
  const GUID *v24; // r8
  const GUID *v25; // r9
  unsigned int v26; // eax
  __int64 v27; // rax
  char v28; // al
  int v29; // eax
  __int64 v30; // rax
  const GUID *v31; // r8
  const GUID *v32; // r9
  char v33; // al
  int v34; // eax
  int v35; // eax
  int v36; // eax
  const GUID *v37; // r8
  const GUID *v38; // r9
  char v39; // al
  int v40; // eax
  int v41; // eax
  char v42; // al
  int v43; // eax
  char v44; // al
  void *v45; // rdx
  const GUID *v46; // r8
  const GUID *v47; // r9
  WinRtInitializeWrapper *v48; // rcx
  DWORD LastError; // eax
  unsigned int v51; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v52[2]; // [rsp+34h] [rbp-154h] BYREF
  __int16 v53; // [rsp+36h] [rbp-152h]
  __int16 v54; // [rsp+38h] [rbp-150h]
  HANDLE *lpHandles[2]; // [rsp+40h] [rbp-148h] BYREF
  __int64 v56; // [rsp+50h] [rbp-138h]
  __int64 v57; // [rsp+58h] [rbp-130h]
  _BYTE pData[32]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v59[32]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v60[32]; // [rsp+A0h] [rbp-E8h] BYREF
  _BYTE v61[32]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v62[32]; // [rsp+E0h] [rbp-A8h] BYREF
  _BYTE v63[32]; // [rsp+100h] [rbp-88h] BYREF
  _BYTE v64[32]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v65[32]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v57 = -2LL;
  WinRtInitializeWrapper::WinRtInitializeWrapper((WinRtInitializeWrapper *)v52);
  Microsoft::Diagnostics::UtcWatchdog::SetScenarioManagerThreadActive(xmmword_1802D68E8);
  v4 = dword_1802D6908;
  v51 = dword_1802D6908;
  if ( *((_BYTE *)this + 649) )
    Microsoft::Diagnostics::SettingsManager::DownloadLatest(xmmword_1802D67E0, 0, v2, v3);
  Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x208) != 0 && (qword_1802D0108 & 0x208) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231ABC, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 1);
  Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
  if ( (v4 & 0x40) != 0 )
  {
    Microsoft::Diagnostics::TraceManager::OnServiceStartup(*(&xmmword_1802D6838 + 1));
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231AEE, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v59);
  }
  else
  {
    Microsoft::Diagnostics::TraceManager::CancelAllTraces(*(&xmmword_1802D6838 + 1));
  }
  Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(this);
  Microsoft::Diagnostics::ScenarioManager::OnHeartBeatTimerFired(v9);
  while ( 1 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v56 = 0LL;
    std::vector<void *>::reserve(lpHandles);
    for ( i = 0LL; ; ++i )
    {
      v13 = *((_QWORD *)this + 109);
      if ( i >= (*((_QWORD *)this + 110) - v13) >> 3 )
        break;
      v14 = (_QWORD *)(v13 + 8 * i);
      if ( *v14 )
        std::vector<void *>::emplace_back<void * const &>((const void **)lpHandles, v14);
    }
    _InterlockedExchange64((volatile __int64 *)xmmword_1802D68E8 + 32, 0LL);
    if ( (unsigned int)hProvider > 4 )
    {
      if ( (qword_1802D0100 & 0x208) == 0 || (v15 = 1, (qword_1802D0108 & 0x208) != qword_1802D0108) )
        v15 = 0;
      if ( v15 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231A7B, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v60);
    }
    v16 = lpHandles[1] - lpHandles[0];
    v17 = WaitForMultipleObjects(v16, lpHandles[0], 0, 0xFFFFFFFF);
    Microsoft::Diagnostics::UtcWatchdog::SetScenarioManagerThreadActive(xmmword_1802D68E8);
    if ( v17 < v16 )
    {
      v18 = (unsigned int)v17;
      v17 = 0LL;
      v19 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 109);
      v22 = (__int64)(*((_QWORD *)this + 110) - (_QWORD)v19) >> 3;
      if ( v22 )
      {
        do
        {
          if ( *(_QWORD *)v19 )
          {
            if ( !(_DWORD)v18 )
              goto LABEL_32;
            v18 = (unsigned int)(v18 - 1);
          }
          ++v17;
          v19 = (Microsoft::Diagnostics::ScenarioManager *)((char *)v19 + 8);
        }
        while ( v17 < v22 );
      }
      LODWORD(v17) = 0;
    }
LABEL_32:
    v23 = *((_DWORD *)this + 269);
    if ( v23 && v23 == (_DWORD)v17 )
    {
      do
      {
        if ( !FindNextChangeNotification(*((HANDLE *)this + 16)) )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
            (char *)this + 128,
            -1LL);
          v26 = *((_DWORD *)this + 269);
          if ( !v26 )
            break;
          *(_QWORD *)(*((_QWORD *)this + 109) + 8LL * v26) = 0LL;
          *((_DWORD *)this + 269) = 0;
        }
        v27 = *((unsigned int *)this + 269);
      }
      while ( (_DWORD)v27
           && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(*((_QWORD *)this + 109) + 8 * v27), 0x7D0u) );
      if ( (unsigned int)hProvider > 4 )
      {
        if ( (qword_1802D0100 & 0x208) == 0 || (v28 = 1, (qword_1802D0108 & 0x208) != qword_1802D0108) )
          v28 = 0;
        if ( v28 )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231A48, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v61);
      }
      goto LABEL_82;
    }
    v29 = *((_DWORD *)this + 270);
    if ( !v29 || (_DWORD)v17 != v29 )
      break;
    v53 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    v30 = *((_QWORD *)this + 6);
    if ( !v30 )
      v30 = 0LL;
    *(_QWORD *)(*((_QWORD *)this + 109) + 8LL * *((unsigned int *)this + 273)) = v30;
    if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
    {
      if ( (unsigned int)hProvider > 4 )
      {
        if ( (qword_1802D0100 & 0x208) == 0 || (v33 = 1, (qword_1802D0108 & 0x208) != qword_1802D0108) )
          v33 = 0;
        if ( v33 )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802319D2, v31, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v62);
      }
LABEL_82:
      Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0);
    }
LABEL_93:
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
  }
  v34 = *((_DWORD *)this + 271);
  if ( v34 && (_DWORD)v17 == v34 )
    goto LABEL_61;
  v35 = *((_DWORD *)this + 272);
  if ( v35 && (_DWORD)v17 == v35 )
  {
    Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionIfOptInValueIsSet(xmmword_1802D6858);
LABEL_61:
    Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
      this,
      (struct Microsoft::Diagnostics::AuthorizationInfo *)&v51);
    goto LABEL_93;
  }
  v36 = *((_DWORD *)this + 273);
  if ( v36 && (_DWORD)v17 == v36 )
  {
    v54 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    if ( !Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
      goto LABEL_93;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( (qword_1802D0100 & 0x208) == 0 || (v39 = 1, (qword_1802D0108 & 0x208) != qword_1802D0108) )
        v39 = 0;
      if ( v39 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231A04, v37, v38, 2u, (EVENT_DATA_DESCRIPTOR *)v63);
    }
    goto LABEL_82;
  }
  v40 = *((_DWORD *)this + 274);
  if ( v40 && (_DWORD)v17 == v40 )
  {
    Microsoft::Diagnostics::ScenarioManager::ExpireTraces(v19, v18, v20, v21);
    goto LABEL_93;
  }
  v41 = *((_DWORD *)this + 275);
  if ( v41 && (_DWORD)v17 == v41 )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( (qword_1802D0100 & 0x200) == 0 || (v42 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
        v42 = 0;
      if ( v42 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231972, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)v64);
    }
    goto LABEL_82;
  }
  v43 = *((_DWORD *)this + 276);
  if ( v43 && (_DWORD)v17 == v43 )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( (qword_1802D0100 & 0x200) == 0 || (v44 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
        v44 = 0;
      if ( v44 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802319A4, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)v65);
    }
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68A8, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(
        (wil::details **)xmmword_1802D68A8,
        v45,
        v46,
        v47);
    goto LABEL_93;
  }
  if ( (_DWORD)v17 == *((_DWORD *)this + 268) )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    RoUninitialize(v48);
    return 0LL;
  }
  else
  {
    if ( (_DWORD)v17 == -1 )
    {
      LastError = GetLastError();
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        685LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)LastError);
    }
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      689LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x8000FFFFLL);
    return v51;
  }
}
