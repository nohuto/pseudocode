/*
 * XREFs of McTemplateU0qj @ 0x1800DBB64
 * Callers:
 *     PerfStopProvider @ 0x180076960 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x180076B70 (PerfStartProviderEx.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DBAF4 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0qj(__int64 a1, EVENT_DESCRIPTOR *a2, int a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  int v7; // [rsp+3Ch] [rbp-2Ch]
  __int64 v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]
  int v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = a3;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = a4;
  v10 = 0;
  v9 = 16;
  return McGenEventWriteUM(a1, a2, 3u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
