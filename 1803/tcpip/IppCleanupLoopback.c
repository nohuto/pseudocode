/*
 * XREFs of IppCleanupLoopback @ 0x1C01448C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupLoopback(__int64 a1)
{
  KeFreeCalloutStack(*(_QWORD *)(a1 + 18200));
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 18184));
}
