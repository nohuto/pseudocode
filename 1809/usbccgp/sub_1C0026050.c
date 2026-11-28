/*
 * XREFs of sub_1C0026050 @ 0x1C0026050
 * Callers:
 *     sub_1C002C078 @ 0x1C002C078 (sub_1C002C078.c)
 * Callees:
 *     sub_1C000B1A8 @ 0x1C000B1A8 (sub_1C000B1A8.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 */

__int64 sub_1C0026050()
{
  __int64 v0; // rdx
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-40h] BYREF
  char v3; // [rsp+24h] [rbp-3Ch]
  _DWORD v4[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-28h]
  char v6; // [rsp+40h] [rbp-20h]
  int v7; // [rsp+44h] [rbp-1Ch]
  _BYTE v8[16]; // [rsp+48h] [rbp-18h] BYREF

  v2 = 8;
  v3 = 0;
  imp_WppRecorderConfigure(off_1C001A000, &v2);
  v5 = 0LL;
  v4[1] = 0;
  v4[0] = 48;
  v4[3] = 200;
  v8[0] = 0;
  v7 = 16;
  v6 = 0;
  v4[2] = 512;
  sub_1C000B1A8(v8, v0, (__int64)"DriverGlobal");
  result = imp_WppRecorderLogCreate(off_1C001A000, v4, &qword_1C001A1B8);
  if ( (int)result < 0 )
    qword_1C001A1B8 = 0LL;
  return result;
}
