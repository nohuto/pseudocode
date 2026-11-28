/*
 * XREFs of NtfsFsdDispatch @ 0x1C0140E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  char v3; // r8
  _BYTE *v4; // rcx
  _BYTE v6[608]; // [rsp+20h] [rbp-278h] BYREF

  if ( IoIsOperationSynchronous(a2) )
  {
    memset(v6, 0, 0x258uLL);
    v3 = 1;
    v4 = v6;
  }
  else
  {
    v3 = 0;
    v4 = 0LL;
  }
  return NtfsFsdDispatchSwitch((__int64)v4, a2, v3);
}
