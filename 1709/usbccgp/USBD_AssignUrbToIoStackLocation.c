/*
 * XREFs of USBD_AssignUrbToIoStackLocation @ 0x1C00024D8
 * Callers:
 *     IsFunctionRemoteWakeCapable @ 0x1C00276EC (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     <none>
 */

void __stdcall USBD_AssignUrbToIoStackLocation(USBD_HANDLE USBDHandle, PIO_STACK_LOCATION IoStackLocation, PURB Urb)
{
  if ( (unsigned int)(*((_DWORD *)USBDHandle + 54) - 1538) <= 0xFFFFF9FC )
    IoStackLocation->FileObject = (_FILE_OBJECT *)Urb;
  IoStackLocation->Parameters.WMI.ProviderId = (unsigned __int64)Urb;
}
