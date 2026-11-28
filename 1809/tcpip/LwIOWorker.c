/*
 * XREFs of LwIOWorker @ 0x1C0158590
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C015869C (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
