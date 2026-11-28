/*
 * XREFs of ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614
 * Callers:
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019D80 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@st.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC3C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180064494 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180069744 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800728FC (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009A744 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18009BB64 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEB_K@Z @ 0x180102648 (-SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145284 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801466FC (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180150D04 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801511EC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1801809A0 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x18019C9F4 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B7B0C (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_50de5ad17d4c54e79804bcb77d47c849_::operator() @ 0x180041354 (_lambda_50de5ad17d4c54e79804bcb77d47c849_--operator().c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5)
{
  const unsigned __int16 *v5; // rsi
  __int128 v6; // rax
  unsigned __int64 v7; // r8
  LSTATUS v8; // eax
  unsigned int v9; // ebx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  HKEY phkResult; // [rsp+50h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-B8h] BYREF
  const unsigned __int16 *v16; // [rsp+68h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+70h] [rbp-A8h] BYREF
  LPCWSTR lpValueName; // [rsp+78h] [rbp-A0h] BYREF
  _OWORD v19[2]; // [rsp+80h] [rbp-98h] BYREF
  unsigned int *v20; // [rsp+A0h] [rbp-78h]
  char v21; // [rsp+A8h] [rbp-70h]
  __int64 v22; // [rsp+B0h] [rbp-68h]
  __int128 v23; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-50h]
  unsigned int *v25; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v22 = -2LL;
  v5 = a2;
  hKey = a1;
  v16 = a2;
  lpValueName = a3;
  *(_QWORD *)Data = a4;
  v14 = 0;
  phkResult = 0LL;
  *(_QWORD *)&v23 = &hKey;
  *((_QWORD *)&v23 + 1) = &v16;
  *(_QWORD *)&v24 = &lpValueName;
  *((_QWORD *)&v24 + 1) = Data;
  v25 = &v14;
  v19[0] = v23;
  v19[1] = v24;
  v20 = &v14;
  v21 = 1;
  *(_QWORD *)&v6 = 0LL;
  *(_QWORD *)&v24 = 0LL;
  *((_QWORD *)&v6 + 1) = 7LL;
  *((_QWORD *)&v24 + 1) = 7LL;
  LOWORD(v23) = 0;
  if ( !v5 )
    goto LABEL_18;
  if ( *v5 == 37 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v5[v7] );
    std::wstring::assign((char *)&v23, v5, v7);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v23, 1);
    v6 = v24;
    a1 = hKey;
    v5 = v16;
  }
  if ( v5 && *v5 )
  {
    if ( (_QWORD)v6 )
    {
      v5 = (const unsigned __int16 *)&v23;
      if ( *((_QWORD *)&v6 + 1) >= 8uLL )
        v5 = (const unsigned __int16 *)v23;
    }
    phkResult = 0LL;
    v8 = RegCreateKeyExW(a1, (LPCWSTR)v5, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    v14 = v9;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v9);
      std::wstring::_Tidy_deallocate((__int64)&v23);
      v21 = 0;
      lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()((int **)v19);
      if ( phkResult )
        RegCloseKey(phkResult);
      return v9;
    }
    a1 = phkResult;
  }
  else
  {
LABEL_18:
    if ( !a1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v23);
      v21 = 0;
      lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()((int **)v19);
      return 2147942487LL;
    }
  }
  v11 = RegSetValueExW(a1, lpValueName, 0, 0xBu, Data, 8u);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  v14 = v12;
  if ( (v12 & 0x80000000) == 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v21 = 0;
    lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()((int **)v19);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v12);
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v21 = 0;
    lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()((int **)v19);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v12;
  }
}
