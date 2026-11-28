/*
 * XREFs of ?DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PERFORMANCE_INFORMATION@@AEBU_PERFORMANCE_INFORMATION@@@Z @ 0x18023B1EC
 * Callers:
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023E2A0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x18021B84C (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x18021BE08 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x18021BF64 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpPerformanceInfo(
        struct Microsoft::Diagnostics::XmlWriterFacade *a1,
        struct _SYSTEM_PERFORMANCE_INFORMATION *a2,
        const struct _PERFORMANCE_INFORMATION *a3)
{
  __int128 v6; // [rsp+40h] [rbp-30h] BYREF
  __int128 v7; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp-10h] BYREF

  *(_QWORD *)&v6 = L"systemperformanceinfo";
  *((_QWORD *)&v6 + 1) = 21LL;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a1, (__int64)v8, &v6);
  *(_QWORD *)&v6 = L"IdleProcessTime";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a1, &v6, &v7, (__int64 *)a2);
  *(_QWORD *)&v6 = L"IoReadTransferCount";
  *((_QWORD *)&v6 + 1) = 19LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a2->IoReadTransferCount);
  *(_QWORD *)&v6 = L"IoWriteTransferCount";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a2->IoWriteTransferCount);
  *(_QWORD *)&v6 = L"IoOtherTransferCount";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a2->IoOtherTransferCount);
  *(_QWORD *)&v6 = L"IoReadOperationCount";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->IoReadOperationCount,
    0);
  *(_QWORD *)&v6 = L"IoWriteOperationCount";
  *((_QWORD *)&v6 + 1) = 21LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->IoWriteOperationCount,
    0);
  *(_QWORD *)&v6 = L"IoOtherOperationCount";
  *((_QWORD *)&v6 + 1) = 21LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->IoOtherOperationCount,
    0);
  *(_QWORD *)&v6 = L"AvailablePages";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->AvailablePages,
    0);
  *(_QWORD *)&v6 = L"CommittedPages";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CommittedPages,
    0);
  *(_QWORD *)&v6 = L"CommitLimit";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->CommitLimit, 0);
  *(_QWORD *)&v6 = L"PeakCommitment";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->PeakCommitment,
    0);
  *(_QWORD *)&v6 = L"PageFaultCount";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->PageFaultCount,
    0);
  *(_QWORD *)&v6 = L"CopyOnWriteCount";
  *((_QWORD *)&v6 + 1) = 16LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CopyOnWriteCount,
    0);
  *(_QWORD *)&v6 = L"TransitionCount";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->TransitionCount,
    0);
  *(_QWORD *)&v6 = L"CacheTransitionCount";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CacheTransitionCount,
    0);
  *(_QWORD *)&v6 = L"DemandZeroCount";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->DemandZeroCount,
    0);
  *(_QWORD *)&v6 = L"PageReadCount";
  *((_QWORD *)&v6 + 1) = 13LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->PageReadCount, 0);
  *(_QWORD *)&v6 = L"PageReadIoCount";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->PageReadIoCount,
    0);
  *(_QWORD *)&v6 = L"CacheReadCount";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CacheReadCount,
    0);
  *(_QWORD *)&v6 = L"CacheIoCount";
  *((_QWORD *)&v6 + 1) = 12LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->CacheIoCount, 0);
  *(_QWORD *)&v6 = L"DirtyPagesWriteCount";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->DirtyPagesWriteCount,
    0);
  *(_QWORD *)&v6 = L"DirtyWriteIoCount";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->DirtyWriteIoCount,
    0);
  *(_QWORD *)&v6 = L"MappedPagesWriteCount";
  *((_QWORD *)&v6 + 1) = 21LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->MappedPagesWriteCount,
    0);
  *(_QWORD *)&v6 = L"MappedWriteIoCount";
  *((_QWORD *)&v6 + 1) = 18LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->MappedWriteIoCount,
    0);
  *(_QWORD *)&v6 = L"PagedPoolPages";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->PagedPoolPages,
    0);
  *(_QWORD *)&v6 = L"NonPagedPoolPages";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->NonPagedPoolPages,
    0);
  *(_QWORD *)&v6 = L"PagedPoolAllocs";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->PagedPoolAllocs,
    0);
  *(_QWORD *)&v6 = L"PagedPoolFrees";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->PagedPoolFrees,
    0);
  *(_QWORD *)&v6 = L"NonPagedPoolAllocs";
  *((_QWORD *)&v6 + 1) = 18LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->NonPagedPoolAllocs,
    0);
  *(_QWORD *)&v6 = L"NonPagedPoolFrees";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->NonPagedPoolFrees,
    0);
  *(_QWORD *)&v6 = L"FreeSystemPtes";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->FreeSystemPtes,
    0);
  *(_QWORD *)&v6 = L"ResidentSystemCodePage";
  *((_QWORD *)&v6 + 1) = 22LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->ResidentSystemCodePage,
    0);
  *(_QWORD *)&v6 = L"TotalSystemDriverPages";
  *((_QWORD *)&v6 + 1) = 22LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->TotalSystemDriverPages,
    0);
  *(_QWORD *)&v6 = L"TotalSystemCodePages";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->TotalSystemCodePages,
    0);
  *(_QWORD *)&v6 = L"NonPagedPoolLookasideHits";
  *((_QWORD *)&v6 + 1) = 25LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->NonPagedPoolLookasideHits,
    0);
  *(_QWORD *)&v6 = L"PagedPoolLookasideHits";
  *((_QWORD *)&v6 + 1) = 22LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->PagedPoolLookasideHits,
    0);
  *(_QWORD *)&v6 = L"AvailablePagedPoolPages";
  *((_QWORD *)&v6 + 1) = 23LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->AvailablePagedPoolPages,
    0);
  *(_QWORD *)&v6 = L"ResidentSystemCachePage";
  *((_QWORD *)&v6 + 1) = 23LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->ResidentSystemCachePage,
    0);
  *(_QWORD *)&v6 = L"ResidentPagedPoolPage";
  *((_QWORD *)&v6 + 1) = 21LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->ResidentPagedPoolPage,
    0);
  *(_QWORD *)&v6 = L"ResidentSystemDriverPage";
  *((_QWORD *)&v6 + 1) = 24LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->ResidentSystemDriverPage,
    0);
  *(_QWORD *)&v6 = L"CcFastReadNoWait";
  *((_QWORD *)&v6 + 1) = 16LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastReadNoWait,
    0);
  *(_QWORD *)&v6 = L"CcFastReadWait";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastReadWait,
    0);
  *(_QWORD *)&v6 = L"CcFastReadResourceMiss";
  *((_QWORD *)&v6 + 1) = 22LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastReadResourceMiss,
    0);
  *(_QWORD *)&v6 = L"CcFastReadNotPossible";
  *((_QWORD *)&v6 + 1) = 21LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastReadNotPossible,
    0);
  *(_QWORD *)&v6 = L"CcFastMdlReadNoWait";
  *((_QWORD *)&v6 + 1) = 19LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastMdlReadNoWait,
    0);
  *(_QWORD *)&v6 = L"CcFastMdlReadWait";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastMdlReadWait,
    0);
  *(_QWORD *)&v6 = L"CcFastMdlReadResourceMiss";
  *((_QWORD *)&v6 + 1) = 25LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastMdlReadResourceMiss,
    0);
  *(_QWORD *)&v6 = L"CcFastMdlReadNotPossible";
  *((_QWORD *)&v6 + 1) = 24LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcFastMdlReadNotPossible,
    0);
  *(_QWORD *)&v6 = L"CcMapDataNoWait";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcMapDataNoWait,
    0);
  *(_QWORD *)&v6 = L"CcMapDataWait";
  *((_QWORD *)&v6 + 1) = 13LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->CcMapDataWait, 0);
  *(_QWORD *)&v6 = L"CcMapDataNoWaitMiss";
  *((_QWORD *)&v6 + 1) = 19LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcMapDataNoWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcMapDataWaitMiss";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcMapDataWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcPinMappedDataCount";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcPinMappedDataCount,
    0);
  *(_QWORD *)&v6 = L"CcPinReadNoWait";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcPinReadNoWait,
    0);
  *(_QWORD *)&v6 = L"CcPinReadWait";
  *((_QWORD *)&v6 + 1) = 13LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->CcPinReadWait, 0);
  *(_QWORD *)&v6 = L"CcPinReadNoWaitMiss";
  *((_QWORD *)&v6 + 1) = 19LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcPinReadNoWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcPinReadWaitMiss";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcPinReadWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcCopyReadNoWait";
  *((_QWORD *)&v6 + 1) = 16LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcCopyReadNoWait,
    0);
  *(_QWORD *)&v6 = L"CcCopyReadWait";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcCopyReadWait,
    0);
  *(_QWORD *)&v6 = L"CcCopyReadNoWaitMiss";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcCopyReadNoWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcCopyReadWaitMiss";
  *((_QWORD *)&v6 + 1) = 18LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcCopyReadWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcMdlReadNoWait";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcMdlReadNoWait,
    0);
  *(_QWORD *)&v6 = L"CcMdlReadWait";
  *((_QWORD *)&v6 + 1) = 13LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->CcMdlReadWait, 0);
  *(_QWORD *)&v6 = L"CcMdlReadNoWaitMiss";
  *((_QWORD *)&v6 + 1) = 19LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcMdlReadNoWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcMdlReadWaitMiss";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcMdlReadWaitMiss,
    0);
  *(_QWORD *)&v6 = L"CcReadAheadIos";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcReadAheadIos,
    0);
  *(_QWORD *)&v6 = L"CcLazyWriteIos";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcLazyWriteIos,
    0);
  *(_QWORD *)&v6 = L"CcLazyWritePages";
  *((_QWORD *)&v6 + 1) = 16LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->CcLazyWritePages,
    0);
  *(_QWORD *)&v6 = L"CcDataFlushes";
  *((_QWORD *)&v6 + 1) = 13LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->CcDataFlushes, 0);
  *(_QWORD *)&v6 = L"CcDataPages";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->CcDataPages, 0);
  *(_QWORD *)&v6 = L"ContextSwitches";
  *((_QWORD *)&v6 + 1) = 15LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->ContextSwitches,
    0);
  *(_QWORD *)&v6 = L"FirstLevelTbFills";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->FirstLevelTbFills,
    0);
  *(_QWORD *)&v6 = L"SecondLevelTbFills";
  *((_QWORD *)&v6 + 1) = 18LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
    (__int64)a1,
    &v6,
    &v7,
    &a2->SecondLevelTbFills,
    0);
  *(_QWORD *)&v6 = L"SystemCalls";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a2->SystemCalls, 0);
  *(_QWORD *)&v6 = L"CcTotalDirtyPages";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a2->CcTotalDirtyPages,
    0);
  *(_QWORD *)&v6 = L"CcDirtyPageThreshold";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a2->CcDirtyPageThreshold,
    0);
  *(_QWORD *)&v6 = L"ResidentAvailablePages";
  *((_QWORD *)&v6 + 1) = 22LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>((__int64)a1, &v6, &v7, &a2->ResidentAvailablePages);
  *(_QWORD *)&v6 = L"SharedCommittedPages";
  *((_QWORD *)&v6 + 1) = 20LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a2->SharedCommittedPages,
    0);
  *(_QWORD *)&v6 = L"CommitTotal";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->CommitTotal,
    0);
  *(_QWORD *)&v6 = L"CommitLimit";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->CommitLimit,
    0);
  *(_QWORD *)&v6 = L"CommitPeak";
  *((_QWORD *)&v6 + 1) = 10LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->CommitPeak,
    0);
  *(_QWORD *)&v6 = L"PhysicalTotal";
  *((_QWORD *)&v6 + 1) = 13LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->PhysicalTotal,
    0);
  *(_QWORD *)&v6 = L"PhysicalAvailable";
  *((_QWORD *)&v6 + 1) = 17LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->PhysicalAvailable,
    0);
  *(_QWORD *)&v6 = L"SystemCache";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->SystemCache,
    0);
  *(_QWORD *)&v6 = L"KernelTotal";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->KernelTotal,
    0);
  *(_QWORD *)&v6 = L"KernelPaged";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->KernelPaged,
    0);
  *(_QWORD *)&v6 = L"KernelNonpaged";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->KernelNonpaged,
    0);
  *(_QWORD *)&v6 = L"PageSize";
  *((_QWORD *)&v6 + 1) = 8LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    &v6,
    &v7,
    (__int64 *)&a3->PageSize,
    0);
  *(_QWORD *)&v6 = L"HandleCount";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a3->HandleCount, 0);
  *(_QWORD *)&v6 = L"ProcessCount";
  *((_QWORD *)&v6 + 1) = 12LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a3->ProcessCount, 0);
  *(_QWORD *)&v6 = L"ThreadCount";
  *((_QWORD *)&v6 + 1) = 11LL;
  v7 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>((__int64)a1, &v6, &v7, &a3->ThreadCount, 0);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v8);
}
