/*
 * XREFs of McTemplateU0jj @ 0x1800EEC20
 * Callers:
 *     PerfpRegisterCounterSet @ 0x180085538 (PerfpRegisterCounterSet.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1800EDF9C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0jj(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v5[2] = a3;
  v7 = 0;
  v6 = 16;
  v8 = a4;
  v10 = 0;
  v9 = 16;
  return McGenEventWrite(a1, &DeviceMissing, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
