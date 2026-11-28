/*
 * XREFs of LwIOWorker @ 0x1C012BDA0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C012C014 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
