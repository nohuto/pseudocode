/*
 * XREFs of NtfsQuotaTableAllocate @ 0x1C0212280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsQuotaTableAllocate(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)17, a2, 0x5166744Eu);
}
