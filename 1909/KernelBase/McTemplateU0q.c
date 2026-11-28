/*
 * XREFs of McTemplateU0q @ 0x1800EC2A0
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800ECC20 (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800ED310 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x1800ED42C (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x1800ED860 (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1800EB24C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0q(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
