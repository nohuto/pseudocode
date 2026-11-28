/*
 * XREFs of sub_1C00530A8 @ 0x1C00530A8
 * Callers:
 *     sub_1C0053050 @ 0x1C0053050 (sub_1C0053050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00530A8(__int64 a1, PVOID *a2)
{
  _QWORD *PoolWithTag; // rax
  PVOID v5; // rbx
  void *v6; // rcx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x42696350u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_DWORD *)PoolWithTag = 1;
  v6 = *(void **)(a1 + 128);
  PoolWithTag[1] = v6;
  ObfReferenceObject(v6);
  if ( *a2 )
    ExFreePoolWithTag(*a2, 0);
  *a2 = v5;
  return 0LL;
}
