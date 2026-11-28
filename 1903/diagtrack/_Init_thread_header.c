/*
 * XREFs of _Init_thread_header @ 0x18000DA20
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D648 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180054D80 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x1800AA54C (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800AA54C.c)
 *     ??$_Callback_once@V?$tuple@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@AEAVexception_ptr@std@@@std@@U?$integer_sequence@_K$0A@@2@$00@std@@YAHPEAX0PEAPEAX@Z @ 0x1800ED250 (--$_Callback_once@V-$tuple@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@AEAVexception_ptr@st.c)
 *     ?Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z @ 0x1800F7E90 (-Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z.c)
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F9390 (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x180208FB0 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023BBE4 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802749D0 (-ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     _Init_thread_wait @ 0x18000DAE8 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&CriticalSection);
}
