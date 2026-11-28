/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x180029C28
 * Callers:
 *     CloseState @ 0x1800281A0 (CloseState.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002834C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x180028D74 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
