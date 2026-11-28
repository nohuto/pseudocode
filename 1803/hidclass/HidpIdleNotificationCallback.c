/*
 * XREFs of HidpIdleNotificationCallback @ 0x1C0013F20
 * Callers:
 *     <none>
 * Callees:
 *     HidpWaitForSignal @ 0x1C000D18C (HidpWaitForSignal.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

NTSTATUS __fastcall HidpIdleNotificationCallback(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v2; // rdi

  v1 = (_QWORD *)(a1 + 32);
  v2 = (void *)(a1 + 400);
  KeClearEvent((PRKEVENT)(a1 + 400));
  HIDSM_AddEvent(v1 + 79);
  return HidpWaitForSignal(v2, "Surprise Remove", v1);
}
