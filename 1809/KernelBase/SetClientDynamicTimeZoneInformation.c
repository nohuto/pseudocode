/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x1800884D0
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x180010B28 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18008851C (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
