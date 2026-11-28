/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x1800712B8
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180045490 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     CloseState @ 0x180073B80 (CloseState.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x1800712F4 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
