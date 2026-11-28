/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C0057728
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0057A10 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0057A7C (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C0057F40 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C0057748 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
