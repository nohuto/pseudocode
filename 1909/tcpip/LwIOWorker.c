/*
 * XREFs of LwIOWorker @ 0x1C0159920
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C0159A2C (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
