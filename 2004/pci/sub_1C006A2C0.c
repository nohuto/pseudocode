/*
 * XREFs of sub_1C006A2C0 @ 0x1C006A2C0
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 */

__int64 sub_1C006A2C0()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  REGHANDLE v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  const char *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C0034288 > 5 && sub_1C00176F0() )
  {
    v8 = 0;
    v6 = "PCI TraceLogging Disabled!";
    v7 = 27;
    sub_1C0017724(v0, (unsigned __int8 *)dword_1C002C0CC, v1, v2, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  v3 = RegHandle;
  RegHandle = 0LL;
  dword_1C0034288 = 0;
  EtwUnregister(v3);
  return 0LL;
}
