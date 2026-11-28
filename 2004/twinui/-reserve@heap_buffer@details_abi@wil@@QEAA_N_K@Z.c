/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18004DFB8
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18004DD98 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18004DDD0 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180017240 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  HANDLE ProcessHeap; // rax
  char *v5; // rsi
  HANDLE v6; // rax
  rsize_t v7; // rbp
  void *v8; // rdx
  DirectUI *v9; // rcx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
    return 1;
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, v3);
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v6 = GetProcessHeap();
    ((void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v6, v5);
  }
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v3, *(const void *const *)this, v7);
    v9 = (DirectUI *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v5;
    if ( v9 )
      DirectUI::HFree(v9, v8);
    *(_QWORD *)this = v5;
    *((_QWORD *)this + 1) = &v5[v7];
    *((_QWORD *)this + 2) = &v5[v3];
    return 1;
  }
  return 0;
}
