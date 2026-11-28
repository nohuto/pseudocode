/*
 * XREFs of ??_GStateAtom@@QEAAPEAXI@Z @ 0x18006DA1C
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800663CC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     CloseStateAtom @ 0x18006D9F0 (CloseStateAtom.c)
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
