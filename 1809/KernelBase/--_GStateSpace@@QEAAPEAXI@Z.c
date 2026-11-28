/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x180070C2C
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180019F7C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     CloseState @ 0x180070C00 (CloseState.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x180070C68 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
