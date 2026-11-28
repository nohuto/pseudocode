/*
 * XREFs of LwIOWorker @ 0x1C012C860
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C012CAD4 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
