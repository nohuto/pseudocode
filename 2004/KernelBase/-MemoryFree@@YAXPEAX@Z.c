/*
 * XREFs of ?MemoryFree@@YAXPEAX@Z @ 0x1800F8E44
 * Callers:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C70 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x1800455E0 (GetProcessHeap.c)
 */

void __fastcall MemoryFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, a1);
}
