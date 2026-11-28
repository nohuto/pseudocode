/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C005DC10
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C005DF20 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C005DF94 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C005E4AC (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C005DC30 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
