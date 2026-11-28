/*
 * XREFs of ??1?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@QEAA@XZ @ 0x180025318
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1800B82AC (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800AB248 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::heap_vector<wil_details_FeatureUsageSRUM>::~heap_vector<wil_details_FeatureUsageSRUM>(
        __int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v1 )
    MemoryFree(v1);
}
