/*
 * XREFs of Controller_ForwardProgressWorkItemDelete @ 0x1C0013BC0
 * Callers:
 *     Endpoint_EvtDestroyCallback @ 0x1C000DCC0 (Endpoint_EvtDestroyCallback.c)
 *     Controller_EvtDestroyCallback @ 0x1C0011C90 (Controller_EvtDestroyCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall Controller_ForwardProgressWorkItemDelete(PIO_WORKITEM *P)
{
  IoFreeWorkItem(P[5]);
  ExFreePoolWithTag(P, 0x44434855u);
}
