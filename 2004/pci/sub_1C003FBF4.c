/*
 * XREFs of sub_1C003FBF4 @ 0x1C003FBF4
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C006AB2C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C006AD4C @ 0x1C006AD4C (sub_1C006AD4C.c)
 *     sub_1C006AF18 @ 0x1C006AF18 (sub_1C006AF18.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0041460 @ 0x1C0041460 (sub_1C0041460.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 */

char __fastcall sub_1C003FBF4(PDEVICE_OBJECT DeviceObject)
{
  int InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  __int128 v4; // [rsp+3Ch] [rbp-2Ch]
  __int64 v5; // [rsp+4Ch] [rbp-1Ch]

  v5 = 0LL;
  v4 = xmmword_1C002AFE0;
  InputBuffer = 1214866753;
  if ( (int)sub_1C0041460(DeviceObject, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0 )
    sub_1C0041580(DeviceObject);
  return 0;
}
