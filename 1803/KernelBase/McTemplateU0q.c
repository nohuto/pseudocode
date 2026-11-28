/*
 * XREFs of McTemplateU0q @ 0x1800DCA84
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800DD374 (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800DDA10 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x1800DDB08 (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x1800DDF0C (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DBAF4 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0q(__int64 a1, EVENT_DESCRIPTOR *a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWriteUM(a1, a2, 2u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
