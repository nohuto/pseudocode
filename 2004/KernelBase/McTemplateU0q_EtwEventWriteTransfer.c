/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer @ 0x1800F6FDC
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800F796C (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800F8120 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x1800F823C (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x1800F86D8 (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F643C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
