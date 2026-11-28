/*
 * XREFs of EQoSDeregisterDevice @ 0x1C0138E70
 * Callers:
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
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
