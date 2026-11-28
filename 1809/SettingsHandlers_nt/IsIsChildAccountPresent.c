/*
 * XREFs of IsIsChildAccountPresent @ 0x18001D910
 * Callers:
 *     ?CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1802103C8 (-CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18001D760 (ApiSetQueryApiSetPresence_0.c)
 */

char IsIsChildAccountPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803E01A8 == 1 )
    return 1;
  if ( dword_1803E01A8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"VX", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803E01A8 = 2 - (v1 != 0);
  return result;
}
