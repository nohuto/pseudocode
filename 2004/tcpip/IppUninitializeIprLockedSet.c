/*
 * XREFs of IppUninitializeIprLockedSet @ 0x1C0168F18
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C01683F0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x1C0168570 (IppCreateCompartment.c)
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
