/*
 * XREFs of __chkstk_1 @ 0x180094C23
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18000F298 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180048130 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18008E65C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18008FDB0 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180090464 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     UrlFixupW @ 0x1800C22C0 (UrlFixupW.c)
 *     ProcessVirtualMemory @ 0x1800F9130 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800FE7F0 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800FE960 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800FF660 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800FFAE0 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
