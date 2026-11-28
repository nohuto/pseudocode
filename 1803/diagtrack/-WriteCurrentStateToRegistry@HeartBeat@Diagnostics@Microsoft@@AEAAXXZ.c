/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019CC98
 * Callers:
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801999CC (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800EC6D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@@Z @ 0x18019A0B8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019AB30 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x18019C9F4 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18019CA44 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  const WCHAR *v2; // rdx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int cData; // [rsp+28h] [rbp-19h]
  HKEY hKey[2]; // [rsp+38h] [rbp-9h] BYREF
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v11[32]; // [rsp+68h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::HeartBeat::GetRegKeyName((unsigned __int64 *)this, (__int64)pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, cData, 0) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::SetQword(
      hKey[0],
      (const WCHAR *)L"LastHeartBeatTime",
      *((_QWORD *)this + 16));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"HeartBeatSequenceNumber",
      *((_DWORD *)this + 30));
    v5 = *((_DWORD *)this + 8);
    if ( (v5 & 1) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedEtw",
        *((_DWORD *)this + 36));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"BuffersDroppedEtw",
        *((_DWORD *)this + 37));
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        hKey[0],
        (const WCHAR *)L"EventDroppedConsumer",
        *((_QWORD *)this + 21));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedDecoding",
        *((_DWORD *)this + 38));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedThrottled",
        *((_DWORD *)this + 39));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsDroppedFullTriggerBuffer",
        *((_DWORD *)this + 40));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalDataEventDroppedThrottled",
        *((_DWORD *)this + 41));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsPersistedCounter",
        *((_DWORD *)this + 70));
      v5 = *((_DWORD *)this + 8);
    }
    if ( (v5 & 2) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedUploader",
        *((_DWORD *)this + 55));
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        hKey[0],
        (const WCHAR *)L"CompressedBytesUploaded",
        *((_QWORD *)this + 28));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"InvalidHttpCodes",
        *((_DWORD *)this + 45));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"LastInvalidHttpCode",
        *((_DWORD *)this + 47));
      Microsoft::Diagnostics::Utils::Registry::SetString(
        hKey[0],
        (const WCHAR *)L"LastEventSizeOffender",
        (const BYTE *)this + 320);
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"SettingsHttpAttempts",
        *((_DWORD *)this + 52));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"SettingsHttpFailures",
        *((_DWORD *)this + 53));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpAttempts",
        *((_DWORD *)this + 44));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpFailures4xx",
        *((_DWORD *)this + 50));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpFailures5xx",
        *((_DWORD *)this + 51));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexFailuresTimeout",
        *((_DWORD *)this + 46));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsUploaded",
        *((_DWORD *)this + 54));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpResponsesWithDroppedEvents",
        *((_DWORD *)this + 48));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpResponseFailures",
        *((_DWORD *)this + 49));
      Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(v7, v6, (__int64)this + 352);
      v5 = *((_DWORD *)this + 8);
    }
    if ( (v5 & 4) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"MaxInUseScenarios",
        *((_DWORD *)this + 34));
      v5 = *((_DWORD *)this + 8);
    }
    if ( (v5 & 8) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedDb",
        *((_DWORD *)this + 58));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalEventDroppedDb",
        *((_DWORD *)this + 61));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedFullDb",
        *((_DWORD *)this + 59));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedFailureDb",
        *((_DWORD *)this + 60));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventStoreLifetimeReset",
        *((_DWORD *)this + 62));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventStoreReset",
        *((_DWORD *)this + 63));
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        hKey[0],
        (const WCHAR *)L"EventStoreResetSizeSum",
        *((_QWORD *)this + 34));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalOverflowEntersCounter",
        *((_DWORD *)this + 64));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EnteringCriticalOverflowDroppedCounter",
        *((_DWORD *)this + 65));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalDataEventDroppedDb",
        *((_DWORD *)this + 66));
      v5 = *((_DWORD *)this + 8);
    }
    if ( (v5 & 0x20) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"MaxActiveAgentConnections",
        *((_DWORD *)this + 74));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"HostConnectionErrors",
        *((_DWORD *)this + 72));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"LastHostConnectionError",
        *((_DWORD *)this + 73));
      v5 = *((_DWORD *)this + 8);
    }
    if ( (v5 & 0x40) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"ContainerBufferFullDrop",
        *((_DWORD *)this + 75));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"ContainerBufferFullSevilleDrop",
        *((_DWORD *)this + 78));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsForwardedToHost",
        *((_DWORD *)this + 76));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"HostConnectionTimeouts",
        *((_DWORD *)this + 77));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"HostConnectionErrors",
        *((_DWORD *)this + 72));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"LastHostConnectionError",
        *((_DWORD *)this + 73));
    }
  }
  else if ( (unsigned int)hProvider > 2
         && (qword_1802D0100 & 0x400) != 0
         && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238649, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)v11);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
}
