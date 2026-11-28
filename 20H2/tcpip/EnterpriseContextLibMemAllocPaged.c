/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C01B1248
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C01B1228 (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C01B16F8 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
