/*
 * XREFs of LwIOWorker @ 0x1C0124DC0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C0124FD4 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
