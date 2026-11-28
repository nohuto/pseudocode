/*
 * XREFs of ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800E52BC
 * Callers:
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800D34C0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800D457C (-ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800D46A8 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800D4870 (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1800D4A68 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1800D4B50 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D7C24 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800DC2AC (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800DC5D4 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800DC8E4 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800DCC68 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1800DD0D4 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800DD780 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x1800DDC48 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800DE3F4 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1800DE87C (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800DEF54 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800DF248 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E0250 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800E2738 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E38D8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800E3D60 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::recursive_timed_mutex::unlock(char *this)
{
  char v2; // di
  int v3; // eax
  int v5; // eax
  int v6; // eax

  v2 = 0;
  v3 = _Mtx_lock((_Mtx_t)this);
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( (*((_DWORD *)this + 38))-- == 1 )
  {
    v2 = 1;
    *((_DWORD *)this + 39) = 0;
  }
  v5 = _Mtx_unlock((_Mtx_t)this);
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( v2 )
  {
    v6 = _Cnd_signal((_Cnd_t)(this + 80));
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
