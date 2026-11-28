/*
 * XREFs of NtfsFsdDispatch @ 0x1C01047C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  char v3; // r8
  _WORD *v4; // rcx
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
  return NtfsFsdDispatchSwitch(v4, (unsigned __int64)a2, v3);
}
