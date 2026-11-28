/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C0062F0C
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0063220 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0063294 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C0063788 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C0062F2C (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
