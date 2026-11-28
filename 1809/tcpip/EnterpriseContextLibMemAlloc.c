/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01B8A70
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01B8AF0 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01B8A90 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
