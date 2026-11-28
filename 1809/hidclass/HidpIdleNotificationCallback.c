/*
 * XREFs of HidpIdleNotificationCallback @ 0x1C000AB70
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HidpWaitForSignal @ 0x1C000A510 (HidpWaitForSignal.c)
 */

NTSTATUS __fastcall HidpIdleNotificationCallback(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rdi

  v1 = a1 + 32;
  v2 = (void *)(a1 + 400);
  KeClearEvent((PRKEVENT)(a1 + 400));
  HIDSM_AddEvent((char *)(v1 + 632), 2010);
  return HidpWaitForSignal(v2, "Surprise Remove", (_QWORD *)v1);
}
