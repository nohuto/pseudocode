/*
 * XREFs of USBPORT_IsEnumeratorEqual @ 0x1C001C4AC
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C001A654 (USBPORT_InitStateVars.c)
 *     USBPORT_StartDevice @ 0x1C001AE28 (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 */

bool __fastcall USBPORT_IsEnumeratorEqual(__int64 a1, const WCHAR *a2)
{
  bool result; // al
  ULONG ResultLength; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String2; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+58h] [rbp-20h] BYREF

  result = 0;
  if ( IoGetDeviceProperty(
         *(PDEVICE_OBJECT *)(a1 + 1024),
         DevicePropertyEnumeratorName,
         0x10u,
         PropertyBuffer,
         &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlInitUnicodeString(&String2, a2);
    if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      return 1;
  }
  return result;
}
