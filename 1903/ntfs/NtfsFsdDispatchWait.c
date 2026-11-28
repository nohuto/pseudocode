/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C0118F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, _IRP *a2)
{
  _BYTE v4[608]; // [rsp+20h] [rbp-278h] BYREF

  memset(v4, 0, 0x258uLL);
  return NtfsFsdDispatchSwitch((__int64)v4, a2, 1);
}
