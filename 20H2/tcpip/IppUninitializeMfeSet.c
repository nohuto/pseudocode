/*
 * XREFs of IppUninitializeMfeSet @ 0x1C0177268
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C01691C0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x1C0169340 (IppCreateCompartment.c)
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
