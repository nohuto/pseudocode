/*
 * XREFs of LwIOWorker @ 0x1C0159F50
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C015A05C (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
