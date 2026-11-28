/*
 * XREFs of McTemplateU0jj @ 0x1800DC734
 * Callers:
 *     PerfpRegisterCounterSet @ 0x180077270 (PerfpRegisterCounterSet.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DBAF4 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0jj(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE v5[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+3Ch] [rbp-2Ch]
  __int64 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  v8 = 0;
  v11 = 0;
  v6 = a3;
  v9 = a4;
  v7 = 16;
  v10 = 16;
  return McGenEventWriteUM(a1, &DeviceMissing, 3u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
