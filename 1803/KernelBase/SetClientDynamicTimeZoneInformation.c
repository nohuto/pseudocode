/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x1800E6C50
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x1800210BC (DTZItoRTL_DTZI.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800E6C04 (RtlSetClientDynamicTimeZoneInformation.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
