/*
 * XREFs of IppUninitializeIprLockedSet @ 0x1C0188E60
 * Callers:
 *     IppCreateCompartment @ 0x1C00ABA5C (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0188C50 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 328);
  RtlCleanupTimerWheel(v1);
  ExFreePoolWithTag(v1, 0);
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
