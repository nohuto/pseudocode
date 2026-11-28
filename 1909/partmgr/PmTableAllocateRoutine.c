/*
 * XREFs of PmTableAllocateRoutine @ 0x1C001B350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall PmTableAllocateRoutine(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag(PagedPool, a2, 0x45546D50u);
}
