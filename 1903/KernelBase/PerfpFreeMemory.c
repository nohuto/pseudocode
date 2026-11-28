/*
 * XREFs of PerfpFreeMemory @ 0x180086110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PerfpFreeMemory(_RTL_AVL_TABLE *a1, PVOID a2)
{
  (*((void (__fastcall **)(PVOID, _QWORD))a1->TableContext + 5))(a2, *((_QWORD *)a1->TableContext + 6));
}
