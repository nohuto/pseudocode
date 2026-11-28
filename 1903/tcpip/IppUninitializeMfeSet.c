/*
 * XREFs of IppUninitializeMfeSet @ 0x1C0193C84
 * Callers:
 *     IppCreateCompartment @ 0x1C00AA3BC (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0189260 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  PVOID v2; // rbx

  ExFreePoolWithTag(P[1], 0);
  v2 = P[4];
  RtlCleanupTimerWheel(v2);
  ExFreePoolWithTag(v2, 0);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 0x666D5049u);
}
