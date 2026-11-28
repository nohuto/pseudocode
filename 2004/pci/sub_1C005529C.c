/*
 * XREFs of sub_1C005529C @ 0x1C005529C
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

__int64 sub_1C005529C()
{
  GUID v0; // xmm0
  unsigned __int32 v1; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v0 = (GUID)*((_OWORD *)EventInformation - 1);
  xmmword_1C00342B0 = 0LL;
  ProviderId = v0;
  v1 = EtwRegister(&ProviderId, EnableCallback, &dword_1C0034288, &RegHandle);
  if ( !v1 )
    EtwSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  return v1;
}
