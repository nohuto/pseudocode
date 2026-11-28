/*
 * XREFs of EQoSDeregisterDevice @ 0x1C016B310
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeregisterDevice(_DEVICE_OBJECT *a1)
{
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(a1);
    EQoSDeviceObject = 0LL;
  }
}
