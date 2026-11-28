/*
 * XREFs of EQoSDeregisterDevice @ 0x1C016CD74
 * Callers:
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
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
