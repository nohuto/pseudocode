/*
 * XREFs of McTemplateU0jqq @ 0x1800EC750
 * Callers:
 *     PerfpReplyNotification @ 0x1800EDE14 (PerfpReplyNotification.c)
 * Callees:
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1800EB8AC (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0jqq(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  int *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  char *v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a4;
  v7 = a3;
  v8 = 16LL;
  v9 = &v13;
  v10 = 4LL;
  v11 = &a5;
  v12 = 4LL;
  return McGenEventWrite(a1, &NotificationReply, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
