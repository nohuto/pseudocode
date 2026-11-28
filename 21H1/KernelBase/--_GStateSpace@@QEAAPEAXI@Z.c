/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x18006F94C
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180038770 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     CloseState @ 0x18006F920 (CloseState.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x18006F988 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
