/*
 * XREFs of ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E8A8C
 * Callers:
 *     ?StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x18018AA90 (-StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180055FC4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18006FC20 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072DF4 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A51A8 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800A52B8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CCA0C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800F90A0 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F91C8 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F9814 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800F98D0 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x180141E58 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180145E34 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180154F7C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180156510 (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x1801589D0 (-GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV-$vector@PEAXV-$allocator@.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180158D44 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18015B3F8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18016E508 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180198E30 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B5920 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EA24C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212724 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  _CONTEXT *v2; // rdi
  unsigned int v3; // eax
  char v4; // di
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  int v8; // edx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rax
  bool updated; // r8
  int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  int v18; // eax
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  __int64 v20; // rcx
  char v21; // di
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  wil *v27; // rcx
  __int64 result; // rax
  const char *LastError; // r9
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // [rsp+20h] [rbp-168h]
  unsigned int v33; // [rsp+20h] [rbp-168h]
  unsigned int v34; // [rsp+24h] [rbp-164h] BYREF
  int v35; // [rsp+28h] [rbp-160h] BYREF
  __int16 v36; // [rsp+2Ch] [rbp-15Ch]
  __int16 v37; // [rsp+2Eh] [rbp-15Ah]
  HANDLE *lpHandles[2]; // [rsp+30h] [rbp-158h] BYREF
  __int64 v39; // [rsp+40h] [rbp-148h]
  _BYTE v40[24]; // [rsp+48h] [rbp-140h] BYREF
  __int128 v41; // [rsp+60h] [rbp-128h]
  __int128 v42; // [rsp+70h] [rbp-118h]
  __int128 v43; // [rsp+80h] [rbp-108h]
  __int128 v44; // [rsp+90h] [rbp-F8h]
  __int128 v45; // [rsp+A0h] [rbp-E8h]
  __int128 v46; // [rsp+B0h] [rbp-D8h]
  __int64 v47; // [rsp+C0h] [rbp-C8h]
  __int128 v48; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v49; // [rsp+E0h] [rbp-A8h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v51; // [rsp+100h] [rbp-88h] BYREF
  __int128 v52; // [rsp+110h] [rbp-78h] BYREF
  __int128 v53; // [rsp+120h] [rbp-68h] BYREF
  _QWORD Src[4]; // [rsp+130h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v32 = 0;
  v2 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v2);
  try
  {
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1056);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v40, v3, 0, v2);
    v4 = dword_180382AC0;
    v35 = dword_180382AC0;
    if ( *((_BYTE *)this + 594) )
    {
      v47 = 0LL;
      Microsoft::Diagnostics::SettingsManager::DownloadLatest(
        qword_180382968,
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v40,
        0,
        0LL);
    }
    Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180328F87);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 1, 1);
    if ( v4 >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::CancelAllTraces((Microsoft::Diagnostics::TraceSlot **)*(&xmmword_1803829C0
                                                                                                  + 1));
    }
    else
    {
      Microsoft::Diagnostics::TraceManager::OnServiceStartup(*(&xmmword_1803829C0 + 1));
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180328F56);
    }
    Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(this);
    Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(*(&xmmword_1803829F0 + 1));
    while ( 1 )
    {
      *(_OWORD *)lpHandles = 0LL;
      v39 = 0LL;
      std::vector<void *>::reserve(lpHandles);
      Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray((__int64)this, (__int64 *)lpHandles);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180328EDB);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v40,
        0);
      v5 = lpHandles[1] - lpHandles[0];
      v6 = WaitForMultipleObjects(v5, lpHandles[0], 0, 0xFFFFFFFF);
      v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1056);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v40,
        v7);
      if ( v6 < v5 )
      {
        v8 = v6;
        v6 = 0LL;
        v9 = (_QWORD *)*((_QWORD *)this + 102);
        v10 = (__int64)(*((_QWORD *)this + 103) - (_QWORD)v9) >> 3;
        if ( v10 )
        {
          do
          {
            if ( *v9 )
            {
              if ( !v8 )
                goto LABEL_23;
              --v8;
            }
            ++v6;
            ++v9;
          }
          while ( v6 < v10 );
        }
        LODWORD(v6) = 0;
      }
LABEL_23:
      v11 = *((_DWORD *)this + 257);
      if ( v11 && v11 == (_DWORD)v6 )
      {
        do
        {
          if ( !FindNextChangeNotification(*((HANDLE *)this + 16)) )
          {
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
              (__int64 *)this + 16,
              -1LL);
            v12 = *((_DWORD *)this + 257);
            if ( !v12 )
              break;
            *(_QWORD *)(*((_QWORD *)this + 102) + 8LL * v12) = 0LL;
            *((_DWORD *)this + 257) = 0;
          }
          v13 = *((unsigned int *)this + 257);
        }
        while ( (_DWORD)v13
             && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(*((_QWORD *)this + 102) + 8 * v13), 0x7D0u) );
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_180328EA8);
        updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
        goto LABEL_68;
      }
      v15 = *((_DWORD *)this + 258);
      if ( !v15 || (_DWORD)v6 != v15 )
        break;
      v36 = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      v16 = *((_QWORD *)this + 6);
      if ( !v16 )
        v16 = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 102) + 8LL * *((unsigned int *)this + 261)) = v16;
      if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_180328E00);
        goto LABEL_61;
      }
LABEL_76:
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)lpHandles);
    }
    v17 = *((_DWORD *)this + 259);
    if ( v17 && (_DWORD)v6 == v17 )
    {
      Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        this,
        (struct Microsoft::Diagnostics::AuthorizationInfo *)&v35);
      goto LABEL_76;
    }
    v18 = *((_DWORD *)this + 260);
    if ( v18 && (_DWORD)v6 == v18 )
    {
      Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        this,
        (struct Microsoft::Diagnostics::AuthorizationInfo *)&v35);
      *(_QWORD *)&v41 = L"AllowTelemetry";
      *((_QWORD *)&v41 + 1) = 14LL;
      v48 = v41;
      MutableDataCollectionRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(Src);
      v33 = v32 | 1;
      v20 = MutableDataCollectionRegistryKeyPath[2];
      if ( MutableDataCollectionRegistryKeyPath[3] >= 8uLL )
        MutableDataCollectionRegistryKeyPath = (_QWORD *)*MutableDataCollectionRegistryKeyPath;
      *(_QWORD *)&v42 = MutableDataCollectionRegistryKeyPath;
      *((_QWORD *)&v42 + 1) = v20;
      v49 = v42;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v49, &v48, &v34) >= 0 )
        goto LABEL_52;
      *(_QWORD *)&v43 = L"AllowTelemetry";
      *((_QWORD *)&v43 + 1) = 14LL;
      v50 = v43;
      *(_QWORD *)&v44 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
      *((_QWORD *)&v44 + 1) = 50LL;
      v51 = v44;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v51, &v50, &v34) >= 0
        || (*(_QWORD *)&v45 = L"AllowTelemetry_PolicyManager",
            *((_QWORD *)&v45 + 1) = 28LL,
            v52 = v45,
            *(_QWORD *)&v46 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
            *((_QWORD *)&v46 + 1) = 50LL,
            v53 = v46,
            v21 = 0,
            (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v53, &v52, &v34) >= 0) )
      {
LABEL_52:
        v21 = 1;
      }
      v32 = v33 & 0xFFFFFFFE;
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( v21 )
        Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((__int64)&unk_1803822E8, 2);
      goto LABEL_76;
    }
    v22 = *((_DWORD *)this + 261);
    if ( v22 && (_DWORD)v6 == v22 )
    {
      v37 = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      if ( !Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
        goto LABEL_76;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180328E64);
LABEL_61:
      updated = 1;
LABEL_68:
      Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, updated);
      goto LABEL_76;
    }
    v23 = *((_DWORD *)this + 262);
    if ( v23 && (_DWORD)v6 == v23 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180328E32);
      updated = 0;
      goto LABEL_68;
    }
    v24 = *((_DWORD *)this + 263);
    if ( v24 && (_DWORD)v6 == v24 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180328DD2);
      Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, 0);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A30, 0LL, 0LL) )
        Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent((HANDLE *)xmmword_180382A30);
      goto LABEL_76;
    }
    if ( (_DWORD)v6 != *((_DWORD *)this + 256) )
    {
      if ( (_DWORD)v6 == -1 )
      {
        LastError = (const char *)GetLastError();
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2C1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          LastError);
      }
      v30 = wil::verify_hresult<long>(0x8000FFFF);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        709LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v30);
      JUMPOUT(0x1801E9188LL);
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)lpHandles);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v40,
      v25,
      v26);
    result = 0LL;
  }
  catch ( ... )
  {
    v31 = wil::ResultFromCaughtException(v27);
    v34 = v31;
    if ( v31 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        717LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v31);
    return v34;
  }
  return result;
}
