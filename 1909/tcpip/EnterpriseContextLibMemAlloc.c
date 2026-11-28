/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01BBDF4
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01BC3D8 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01BBE14 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
