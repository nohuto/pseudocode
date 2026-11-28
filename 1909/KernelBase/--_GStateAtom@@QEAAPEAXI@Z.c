/*
 * XREFs of ??_GStateAtom@@QEAAPEAXI@Z @ 0x180073B24
 * Callers:
 *     CloseStateAtom @ 0x1800729A0 (CloseStateAtom.c)
 *     ??1?$unique_ptr@VStateAtom@@U?$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC1B8 (--1-$unique_ptr@VStateAtom@@U-$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ.c)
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
