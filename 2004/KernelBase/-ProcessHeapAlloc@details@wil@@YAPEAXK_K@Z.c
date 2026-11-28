/*
 * XREFs of ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180045580
 * Callers:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180041E9C (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800F5B74 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x1800455E0 (GetProcessHeap.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

PVOID __fastcall wil::details::ProcessHeapAlloc(wil::details *this, SIZE_T a2)
{
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rbx
  HANDLE v5; // rax

  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, a2);
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v5 = GetProcessHeap();
    ((void (__fastcall *)(HANDLE, PVOID))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v5, Heap);
  }
  return Heap;
}
