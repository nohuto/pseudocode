/*
 * XREFs of PciQueryTargetDeviceRelations @ 0x1C0053A18
 * Callers:
 *     PciDevice_QueryDeviceRelations @ 0x1C00539C0 (PciDevice_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryTargetDeviceRelations(__int64 a1, PVOID *a2)
{
  _QWORD *PoolWithTag; // rax
  PVOID v5; // rbx
  void *v6; // rcx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x42696350u);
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
