/*
 * XREFs of EQoSDeregisterDevice @ 0x1C0141F2C
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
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
