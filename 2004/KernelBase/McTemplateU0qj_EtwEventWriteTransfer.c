/*
 * XREFs of McTemplateU0qj_EtwEventWriteTransfer @ 0x1800F64A0
 * Callers:
 *     PerfStopProvider @ 0x180089790 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x1800899D0 (PerfStartProviderEx.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F643C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qj_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+90h] [rbp+18h] BYREF

  v11 = a3;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = a4;
  v10 = 0;
  v9 = 16;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
