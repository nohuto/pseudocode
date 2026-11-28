/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C006293C
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0062C50 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0062CC4 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C00631B8 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C006295C (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
