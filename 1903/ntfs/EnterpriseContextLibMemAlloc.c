/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C005E050
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C005E360 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C005E3D4 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C005E8C0 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C005E070 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
