/*
 * XREFs of ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800731E4
 * Callers:
 *     CloseStateAtom @ 0x180072060 (CloseStateAtom.c)
 *     ??1?$unique_ptr@VStateAtom@@U?$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC9D8 (--1-$unique_ptr@VStateAtom@@U-$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall StateAtom::`scalar deleting destructor'(PVOID *P)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[2]);
  P[2] = 0LL;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
