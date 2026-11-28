/*
 * XREFs of UnsubscribeEdpEnabledStateChange @ 0x180082680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UnsubscribeEdpEnabledStateChange(_QWORD *P)
{
  unsigned int v2; // edi

  v2 = RtlUnsubscribeWnfNotificationWaitForCompletion(P[2]);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v2;
}
