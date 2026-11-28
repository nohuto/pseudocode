/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C
 * Callers:
 *     _lambda_e4f527028a124372775afe9f2f7c9a41_::operator() @ 0x180012744 (_lambda_e4f527028a124372775afe9f2f7c9a41_--operator().c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _lambda_b8c4eb742d937d38bf89c76239facb96_::operator() @ 0x180021944 (_lambda_b8c4eb742d937d38bf89c76239facb96_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_8b43b8cee4da7d72651d7d5763461ad2__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180022210 (std--_Func_impl_no_alloc__lambda_8b43b8cee4da7d72651d7d5763461ad2__bool_AutoFindFil_ea_180022210.c)
 *     std::_Func_impl_no_alloc__lambda_c59da65f68aebce5029a367a905a9c9d__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800222B0 (std--_Func_impl_no_alloc__lambda_c59da65f68aebce5029a367a905a9c9d__bool_AutoFindFil_ea_1800222B0.c)
 *     std::_Func_impl_no_alloc__lambda_cca4010d9f7756c1d5c18800f108f0aa__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180022330 (std--_Func_impl_no_alloc__lambda_cca4010d9f7756c1d5c18800f108f0aa__bool_AutoFindFil_ea_180022330.c)
 *     _lambda_f6128171a9b2678e7fff7c015cdf56c0_::operator() @ 0x180022A64 (_lambda_f6128171a9b2678e7fff7c015cdf56c0_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_aa40a83dfa0b145db85c789d536bb161__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180022C20 (std--_Func_impl_no_alloc__lambda_aa40a83dfa0b145db85c789d536bb161__bool_AutoFindFil_ea_180022C20.c)
 *     _lambda_70e9e62eb5ad8db1c9724faa0a9cb1a5_::operator() @ 0x180040F90 (_lambda_70e9e62eb5ad8db1c9724faa0a9cb1a5_--operator().c)
 *     _lambda_d8a71d472e6661541087b46f4da205f7_::operator() @ 0x180041524 (_lambda_d8a71d472e6661541087b46f4da205f7_--operator().c)
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180060158 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800AAC9C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9C2C (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800B9C2C.c)
 *     ?IsRpcCallerUif@UtcApiManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E46E8 (-IsRpcCallerUif@UtcApiManager@Diagnostics@Microsoft@@AEAA_NAEBV-$unique_any_t@V-$unique_storage@.c)
 *     ?WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18011BB30 (-WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@.c)
 *     ?WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18011BB70 (-WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEA.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D45C (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AC4A4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802101F8 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18003C2D4 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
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
