/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01B0438
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01B0A28 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01B0458 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
