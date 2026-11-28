/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C00627AC
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0062AC0 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0062B34 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C0063028 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C00627CC (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
