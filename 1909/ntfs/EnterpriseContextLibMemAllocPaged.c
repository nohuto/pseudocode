/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C005DAB0
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C005DA90 (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C005E1E4 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
