/*
 * XREFs of TraceLoggingWppRecorderFailed @ 0x1C0014BD8
 * Callers:
 *     AllocateDeviceRecorderLog @ 0x1C0031280 (AllocateDeviceRecorderLog.c)
 *     AllocateGlobalRecorderLog @ 0x1C0033DE4 (AllocateGlobalRecorderLog.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingWppRecorderFailed()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-40h] BYREF
  int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    v7 = 0;
    v5 = &v3;
    v3 = v0;
    v6 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_1C0022A57, v1, v2, 3u, &v4);
  }
}
