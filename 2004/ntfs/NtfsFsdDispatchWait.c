/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00E6A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 */

__int64 NtfsFsdDispatchWait()
{
  _BYTE v1[608]; // [rsp+20h] [rbp-278h] BYREF

  memset(v1, 0, 0x258uLL);
  return NtfsFsdDispatchSwitch(v1);
}
