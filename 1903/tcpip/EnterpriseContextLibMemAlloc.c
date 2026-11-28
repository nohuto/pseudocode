/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01BC334
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01BC918 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01BC354 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
