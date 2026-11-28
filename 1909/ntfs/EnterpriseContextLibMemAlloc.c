/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C005DA90
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C005DDA0 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C005DE14 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C005E300 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C005DAB0 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
