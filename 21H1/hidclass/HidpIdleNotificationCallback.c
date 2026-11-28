/*
 * XREFs of HidpIdleNotificationCallback @ 0x1C001CC50
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 *     HidpWaitForSignal @ 0x1C000EBF4 (HidpWaitForSignal.c)
 */

NTSTATUS __fastcall HidpIdleNotificationCallback(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rdi

  v1 = a1 + 32;
  v2 = (void *)(a1 + 472);
  KeClearEvent((PRKEVENT)(a1 + 472));
  HIDSM_AddEvent((char *)(v1 + 704), 2010);
  return HidpWaitForSignal(v2, "Surprise Remove", (_QWORD *)v1);
}
