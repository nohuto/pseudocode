/*
 * XREFs of USBPORT_IsEnumeratorEqual @ 0x1C001C4F0
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C001A69C (USBPORT_InitStateVars.c)
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 */

bool __fastcall USBPORT_IsEnumeratorEqual(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  bool result; // al
  ULONG v5; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String2; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  WCHAR SourceString[8]; // [rsp+58h] [rbp-20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 1024);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  result = 0;
  if ( IoGetDeviceProperty(v2, DevicePropertyEnumeratorName, 0x10u, SourceString, &v5) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    RtlInitUnicodeString(&String2, a2);
    if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      return 1;
  }
  return result;
}
