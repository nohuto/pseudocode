/*
 * XREFs of ?DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_SYSTEM_PERFORMANCE_INFORMATION@@AEAU_PERFORMANCE_INFORMATION@@@Z @ 0x1801D21CC
 * Callers:
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800141B0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x1801D1B6C (--$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x1801D1DA0 (--$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x1801D1F38 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpPerformanceInfo(
        struct IXmlWriter *a1,
        struct _SYSTEM_PERFORMANCE_INFORMATION *a2,
        struct _PERFORMANCE_INFORMATION *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rdx
  __int64 v96; // rdx
  __int64 v97; // rdx
  int v98; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
         a1,
         0LL,
         L"systemperformanceinfo",
         0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      465LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
    (__int64)a1,
    v7,
    (__int64)L"IdleProcessTime",
    (__int64 *)a2);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
    (__int64)a1,
    v8,
    (__int64)L"IoReadTransferCount",
    (__int64 *)&a2->IoReadTransferCount);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
    (__int64)a1,
    v9,
    (__int64)L"IoWriteTransferCount",
    (__int64 *)&a2->IoWriteTransferCount);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
    (__int64)a1,
    v10,
    (__int64)L"IoOtherTransferCount",
    (__int64 *)&a2->IoOtherTransferCount);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v11,
    (__int64)L"IoReadOperationCount",
    &a2->IoReadOperationCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v12,
    (__int64)L"IoWriteOperationCount",
    &a2->IoWriteOperationCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v13,
    (__int64)L"IoOtherOperationCount",
    &a2->IoOtherOperationCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v14,
    (__int64)L"AvailablePages",
    &a2->AvailablePages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v15,
    (__int64)L"CommittedPages",
    &a2->CommittedPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v16,
    (__int64)L"CommitLimit",
    &a2->CommitLimit,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v17,
    (__int64)L"PeakCommitment",
    &a2->PeakCommitment,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v18,
    (__int64)L"PageFaultCount",
    &a2->PageFaultCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v19,
    (__int64)L"CopyOnWriteCount",
    &a2->CopyOnWriteCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v20,
    (__int64)L"TransitionCount",
    &a2->TransitionCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v21,
    (__int64)L"CacheTransitionCount",
    &a2->CacheTransitionCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v22,
    (__int64)L"DemandZeroCount",
    &a2->DemandZeroCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v23,
    (__int64)L"PageReadCount",
    &a2->PageReadCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v24,
    (__int64)L"PageReadIoCount",
    &a2->PageReadIoCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v25,
    (__int64)L"CacheReadCount",
    &a2->CacheReadCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v26,
    (__int64)L"CacheIoCount",
    &a2->CacheIoCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v27,
    (__int64)L"DirtyPagesWriteCount",
    &a2->DirtyPagesWriteCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v28,
    (__int64)L"DirtyWriteIoCount",
    &a2->DirtyWriteIoCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v29,
    (__int64)L"MappedPagesWriteCount",
    &a2->MappedPagesWriteCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v30,
    (__int64)L"MappedWriteIoCount",
    &a2->MappedWriteIoCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v31,
    (__int64)L"PagedPoolPages",
    &a2->PagedPoolPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v32,
    (__int64)L"NonPagedPoolPages",
    &a2->NonPagedPoolPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v33,
    (__int64)L"PagedPoolAllocs",
    &a2->PagedPoolAllocs,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v34,
    (__int64)L"PagedPoolFrees",
    &a2->PagedPoolFrees,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v35,
    (__int64)L"NonPagedPoolAllocs",
    &a2->NonPagedPoolAllocs,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v36,
    (__int64)L"NonPagedPoolFrees",
    &a2->NonPagedPoolFrees,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v37,
    (__int64)L"FreeSystemPtes",
    &a2->FreeSystemPtes,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v38,
    (__int64)L"ResidentSystemCodePage",
    &a2->ResidentSystemCodePage,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v39,
    (__int64)L"TotalSystemDriverPages",
    &a2->TotalSystemDriverPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v40,
    (__int64)L"TotalSystemCodePages",
    &a2->TotalSystemCodePages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v41,
    (__int64)L"NonPagedPoolLookasideHits",
    &a2->NonPagedPoolLookasideHits,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v42,
    (__int64)L"PagedPoolLookasideHits",
    &a2->PagedPoolLookasideHits,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v43,
    (__int64)L"AvailablePagedPoolPages",
    &a2->AvailablePagedPoolPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v44,
    (__int64)L"ResidentSystemCachePage",
    &a2->ResidentSystemCachePage,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v45,
    (__int64)L"ResidentPagedPoolPage",
    &a2->ResidentPagedPoolPage,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v46,
    (__int64)L"ResidentSystemDriverPage",
    &a2->ResidentSystemDriverPage,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v47,
    (__int64)L"CcFastReadNoWait",
    &a2->CcFastReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v48,
    (__int64)L"CcFastReadWait",
    &a2->CcFastReadWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v49,
    (__int64)L"CcFastReadResourceMiss",
    &a2->CcFastReadResourceMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v50,
    (__int64)L"CcFastReadNotPossible",
    &a2->CcFastReadNotPossible,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v51,
    (__int64)L"CcFastMdlReadNoWait",
    &a2->CcFastMdlReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v52,
    (__int64)L"CcFastMdlReadWait",
    &a2->CcFastMdlReadWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v53,
    (__int64)L"CcFastMdlReadResourceMiss",
    &a2->CcFastMdlReadResourceMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v54,
    (__int64)L"CcFastMdlReadNotPossible",
    &a2->CcFastMdlReadNotPossible,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v55,
    (__int64)L"CcMapDataNoWait",
    &a2->CcMapDataNoWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v56,
    (__int64)L"CcMapDataWait",
    &a2->CcMapDataWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v57,
    (__int64)L"CcMapDataNoWaitMiss",
    &a2->CcMapDataNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v58,
    (__int64)L"CcMapDataWaitMiss",
    &a2->CcMapDataWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v59,
    (__int64)L"CcPinMappedDataCount",
    &a2->CcPinMappedDataCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v60,
    (__int64)L"CcPinReadNoWait",
    &a2->CcPinReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v61,
    (__int64)L"CcPinReadWait",
    &a2->CcPinReadWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v62,
    (__int64)L"CcPinReadNoWaitMiss",
    &a2->CcPinReadNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v63,
    (__int64)L"CcPinReadWaitMiss",
    &a2->CcPinReadWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v64,
    (__int64)L"CcCopyReadNoWait",
    &a2->CcCopyReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v65,
    (__int64)L"CcCopyReadWait",
    &a2->CcCopyReadWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v66,
    (__int64)L"CcCopyReadNoWaitMiss",
    &a2->CcCopyReadNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v67,
    (__int64)L"CcCopyReadWaitMiss",
    &a2->CcCopyReadWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v68,
    (__int64)L"CcMdlReadNoWait",
    &a2->CcMdlReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v69,
    (__int64)L"CcMdlReadWait",
    &a2->CcMdlReadWait,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v70,
    (__int64)L"CcMdlReadNoWaitMiss",
    &a2->CcMdlReadNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v71,
    (__int64)L"CcMdlReadWaitMiss",
    &a2->CcMdlReadWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v72,
    (__int64)L"CcReadAheadIos",
    &a2->CcReadAheadIos,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v73,
    (__int64)L"CcLazyWriteIos",
    &a2->CcLazyWriteIos,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v74,
    (__int64)L"CcLazyWritePages",
    &a2->CcLazyWritePages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v75,
    (__int64)L"CcDataFlushes",
    &a2->CcDataFlushes,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v76,
    (__int64)L"CcDataPages",
    &a2->CcDataPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v77,
    (__int64)L"ContextSwitches",
    &a2->ContextSwitches,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v78,
    (__int64)L"FirstLevelTbFills",
    &a2->FirstLevelTbFills,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v79,
    (__int64)L"SecondLevelTbFills",
    &a2->SecondLevelTbFills,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v80,
    (__int64)L"SystemCalls",
    &a2->SystemCalls,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v81,
    (__int64)L"CcTotalDirtyPages",
    (__int64 *)&a2->CcTotalDirtyPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v82,
    (__int64)L"CcDirtyPageThreshold",
    (__int64 *)&a2->CcDirtyPageThreshold,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
    (__int64)a1,
    v83,
    (__int64)L"ResidentAvailablePages",
    &a2->ResidentAvailablePages);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v84,
    (__int64)L"SharedCommittedPages",
    (__int64 *)&a2->SharedCommittedPages,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v85,
    (__int64)L"CommitTotal",
    (__int64 *)&a3->CommitTotal,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v86,
    (__int64)L"CommitLimit",
    (__int64 *)&a3->CommitLimit,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v87,
    (__int64)L"CommitPeak",
    (__int64 *)&a3->CommitPeak,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v88,
    (__int64)L"PhysicalTotal",
    (__int64 *)&a3->PhysicalTotal,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v89,
    (__int64)L"PhysicalAvailable",
    (__int64 *)&a3->PhysicalAvailable,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v90,
    (__int64)L"SystemCache",
    (__int64 *)&a3->SystemCache,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v91,
    (__int64)L"KernelTotal",
    (__int64 *)&a3->KernelTotal,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v92,
    (__int64)L"KernelPaged",
    (__int64 *)&a3->KernelPaged,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v93,
    (__int64)L"KernelNonpaged",
    (__int64 *)&a3->KernelNonpaged,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v94,
    (__int64)L"PageSize",
    (__int64 *)&a3->PageSize,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v95,
    (__int64)L"HandleCount",
    &a3->HandleCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v96,
    (__int64)L"ProcessCount",
    &a3->ProcessCount,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a1,
    v97,
    (__int64)L"ThreadCount",
    &a3->ThreadCount,
    0);
  v98 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
  if ( v98 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      560LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v98);
    __debugbreak();
  }
}
