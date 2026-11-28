/*
 * XREFs of ??1heap_buffer@details_abi@wil@@QEAA@XZ @ 0x140006998
 * Callers:
 *     ??1?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@QEAA@XZ @ 0x1400041A8 (--1-$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::heap_buffer::~heap_buffer(wil::details_abi::heap_buffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
    MemoryFree(v1);
}
