/*
 * XREFs of IsIsChildAccountPresent @ 0x18001DF10
 * Callers:
 *     ?CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801E39FC (-CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18001DD60 (ApiSetQueryApiSetPresence_0.c)
 */

char IsIsChildAccountPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180365FE0 == 1 )
    return 1;
  if ( dword_180365FE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"VX", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180365FE0 = 2 - (v1 != 0);
  return result;
}
