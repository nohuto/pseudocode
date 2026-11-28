/*
 * XREFs of USBPORT_FreeWorkItem @ 0x1C0018E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeWorkItem(struct _IO_WORKITEM *P)
{
  IoUninitializeWorkItem(P);
  ExFreePoolWithTag(P, 0x70627375u);
}
