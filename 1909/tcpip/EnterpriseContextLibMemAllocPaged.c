/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C01BBE14
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C01BBDF4 (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C01BC2BC (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
