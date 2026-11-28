/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C0062F2C
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C0062F0C (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C0063668 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
