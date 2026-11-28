/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x18006FF0C
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180038B80 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     CloseState @ 0x18006FEE0 (CloseState.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x18006FF48 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
