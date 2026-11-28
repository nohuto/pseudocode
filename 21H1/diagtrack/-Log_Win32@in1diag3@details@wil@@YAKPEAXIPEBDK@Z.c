/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801602D8
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800570C0 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D1DB4 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180119260 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012180C (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18012BB38 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180134964 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1801584A4 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1801584A4.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017835C (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x18017892C (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 *     ??R_lambda_b842a02468a09f7df9a2fbabfcc8a774_@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x18017ED14 (--R_lambda_b842a02468a09f7df9a2fbabfcc8a774_@@QEBAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801805E8 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_W.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E1DA8 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180256DE4 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1800CE85C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v7) = 2;
  wil::details::ReportFailure_Win32((__int64)this, a2, a3, (__int64)a4, v6, retaddr, v7, (int)a4);
  return v4;
}
