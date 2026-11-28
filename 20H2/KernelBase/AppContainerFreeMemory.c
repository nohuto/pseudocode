/*
 * XREFs of AppContainerFreeMemory @ 0x180010F20
 * Callers:
 *     ??1json_writer@details@tson@@QEAA@XZ @ 0x1800AAA0C (--1json_writer@details@tson@@QEAA@XZ.c)
 *     ??_E?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@UEAAPEAXI@Z @ 0x1800AAF60 (--_E-$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReporting.c)
 *     ??_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z @ 0x1800AAF90 (--_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall AppContainerFreeMemory(void *a1)
{
  Common::GlobalHeap::Free(a1);
}
