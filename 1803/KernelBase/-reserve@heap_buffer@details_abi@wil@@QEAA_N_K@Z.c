/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800CB7A8
 * Callers:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800CB6A8 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 * Callees:
 *     GetProcessHeap @ 0x180047B50 (GetProcessHeap.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18007E86C (-MemoryFree@@YAXPEAX@Z.c)
 */

bool __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  char *v6; // rsi
  rsize_t v7; // r14
  char *v8; // rcx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, v3);
  v6 = Heap;
  if ( Heap )
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(Heap, v3, *(const void *const *)this, v7);
    v8 = (char *)*((_QWORD *)this + 3);
    if ( v6 != v8 )
    {
      if ( v8 )
        MemoryFree(v8);
      *((_QWORD *)this + 3) = v6;
    }
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v7];
    *((_QWORD *)this + 2) = &v6[v3];
    goto LABEL_8;
  }
  return (char)Heap;
}
