/*
 * XREFs of McTemplateU0jq @ 0x1800DC894
 * Callers:
 *     PerfpNotificationCallback @ 0x1800DDA10 (PerfpNotificationCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DBAF4 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0jq(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  int v7; // [rsp+3Ch] [rbp-2Ch]
  int *v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = a4;
  v5[2] = a3;
  v7 = 0;
  v6 = 16;
  v8 = &v11;
  v10 = 0;
  v9 = 4;
  return McGenEventWriteUM(a1, &PreNotification, 3u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
