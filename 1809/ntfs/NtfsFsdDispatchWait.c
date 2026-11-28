/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00CFAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  _BYTE v5[576]; // [rsp+20h] [rbp-258h] BYREF

  memset(v5, 0, 0x238uLL);
  LOBYTE(v3) = 1;
  return NtfsFsdDispatchSwitch(v5, a2, v3);
}
