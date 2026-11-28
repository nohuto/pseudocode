/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18007A4F0
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18007A1F4 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18007A230 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _invalid_parameter_noinfo @ 0x180112ABA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  SIZE_T v3; // rdi
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  void *v6; // rdx
  int (*v7)(void *, void *); // rbp
  char *v8; // rsi
  HANDLE v9; // rax
  __int64 v10; // r14
  size_t v11; // rbp
  DirectUI *v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
    return 1;
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, v3);
  v7 = wil::details::g_pfnRtlDisownModuleHeapAllocation;
  v8 = v5;
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v9 = GetProcessHeap();
    ((void (__fastcall *)(HANDLE, char *))v7)(v9, v8);
  }
  if ( v8 )
  {
    v10 = *(_QWORD *)this;
    v11 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    if ( v11 )
    {
      if ( !v10 || v3 < v11 )
      {
        memset_0(v8, 0, v3);
        if ( v10 )
        {
          if ( v3 >= v11 )
            goto LABEL_6;
          *(_DWORD *)_o__errno(v14, v6, v15) = 34;
        }
        else
        {
          *(_DWORD *)_o__errno(v14, v6, v15) = 22;
        }
        invalid_parameter_noinfo();
        goto LABEL_6;
      }
      memcpy_0(v8, *(const void **)this, v11);
    }
LABEL_6:
    v12 = (DirectUI *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v8;
    if ( v12 )
      DirectUI::HFree(v12, v6);
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 1) = &v8[v11];
    *((_QWORD *)this + 2) = &v8[v3];
    return 1;
  }
  return 0;
}
