/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01B1228
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01B1818 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01B1248 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
