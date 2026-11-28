/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C009144C
 * Callers:
 *     QueryAttributes @ 0x1C00912A0 (QueryAttributes.c)
 *     SrpGetEnterpriseContext @ 0x1C01A1CDC (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C009146C (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
