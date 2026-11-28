/*
 * XREFs of ?MemoryFree@@YAXPEAX@Z @ 0x1800E3A4C
 * Callers:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800E3BD4 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E7BF4 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x18000C020 (GetProcessHeap.c)
 */

void __fastcall MemoryFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, a1);
}
