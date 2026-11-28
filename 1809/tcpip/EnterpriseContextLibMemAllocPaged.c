/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C01B8A90
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C01B8A70 (EnterpriseContextLibMemAlloc.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
