/*
 * XREFs of McTemplateK0d @ 0x1C0046C68
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B174 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0d(struct _MCGEN_TRACE_CONTEXT *a1, __int64 a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite(a1, &DISMOUNT_FAILED, a3, 2u, (EVENT_DATA_DESCRIPTOR *)v5);
}
