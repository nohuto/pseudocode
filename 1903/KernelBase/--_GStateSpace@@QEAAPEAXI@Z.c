/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x180070928
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18004544C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     CloseState @ 0x180073240 (CloseState.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x180070964 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
