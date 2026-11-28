/*
 * XREFs of ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0
 * Callers:
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1800A1980 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801790E4 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x1803558AC (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 *     ?_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z @ 0x180375668 (-_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z.c)
 *     ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x18037E790 (-WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z.c)
 *     ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x18037E878 (-WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z.c)
 *     ?WriteDatapointForPlay@CDevicesCharmSQMWriter@@UEAAJW4DEVICES_CHARM_ACTION@@I_NI11111PEBG@Z @ 0x180397660 (-WriteDatapointForPlay@CDevicesCharmSQMWriter@@UEAAJW4DEVICES_CHARM_ACTION@@I_NI11111PEBG@Z.c)
 *     ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x180397DE0 (-_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ.c)
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AB090 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?WriteSourceAppErrorStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmSourceAppErrorType@@@Z @ 0x1803AB240 (-WriteSourceAppErrorStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmSourceAppErrorType@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x180439C50 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WinSqmCreateStringStreamEntryEx(_SQM_STREAM_ENTRY_EX *pSqmStreamEntry, const wchar_t *pwszVal)
{
  pSqmStreamEntry->cbStruct = 16;
  if ( !pwszVal || !*pwszVal )
    pwszVal = L"(null)";
  pSqmStreamEntry->val.qwVal = (unsigned __int64)pwszVal;
  pSqmStreamEntry->dwType = 2;
}
