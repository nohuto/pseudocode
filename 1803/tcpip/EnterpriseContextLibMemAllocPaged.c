/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C009146C
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C009144C (EnterpriseContextLibMemAlloc.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
