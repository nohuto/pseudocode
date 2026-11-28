/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FD94
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180015634 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180026DB4 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009DE4C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800B5548 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5DF4 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x180151C04 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_180151C04.c)
 *     UtcSysprepGeneralize @ 0x1801701F0 (UtcSysprepGeneralize.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180177C34 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180197ADC (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801985E0 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DC178 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DCB30 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     _lambda_7885d247f2fa0c00e07c54222231c70b_::operator() @ 0x1801E51E0 (_lambda_7885d247f2fa0c00e07c54222231c70b_--operator().c)
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::operator() @ 0x1801E5694 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--operator().c)
 *     ?WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801EA9D0 (-WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@.c)
 *     ?WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801EAA10 (-WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEA.c)
 *     std::_Func_impl_no_alloc__lambda_7d5c26b3856beb68eeca63f56464d037__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EAE60 (std--_Func_impl_no_alloc__lambda_7d5c26b3856beb68eeca63f56464d037__bool_AutoFindFil_ea_1801EAE60.c)
 *     std::_Func_impl_no_alloc__lambda_b45178cb4cfca254d5f094a9b45753ec__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EAF00 (std--_Func_impl_no_alloc__lambda_b45178cb4cfca254d5f094a9b45753ec__bool_AutoFindFil_ea_1801EAF00.c)
 *     std::_Func_impl_no_alloc__lambda_f1ce11d9175ff25697697e70cc9733db__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EAFA0 (std--_Func_impl_no_alloc__lambda_f1ce11d9175ff25697697e70cc9733db__bool_AutoFindFil_ea_1801EAFA0.c)
 *     ??R_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@QEBA_NAEBVAutoFindFile@@@Z @ 0x1801F0B68 (--R_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@QEBA_NAEBVAutoFindFile@@@Z.c)
 *     _lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_::operator() @ 0x1801F0C38 (_lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_--operator().c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F29DC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_b12da59137b466a8a8331c00878422eb__bool_AutoFindFile_const_&_::_Do_call @ 0x1801F3120 (std--_Func_impl_no_alloc__lambda_b12da59137b466a8a8331c00878422eb__bool_AutoFindFil_ea_1801F3120.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180216D50 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsRpcCallerUif@ApiServer@Diagnostics@Microsoft@@IEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802366E0 (-IsRpcCallerUif@ApiServer@Diagnostics@Microsoft@@IEAA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802A4C1C (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18011D138 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 2);
}
