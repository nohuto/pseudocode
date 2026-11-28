/*
 * XREFs of NtfsFsdDispatch @ 0x1C0123AC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  char v3; // r8
  _SLIST_ENTRY **v4; // rcx
  _BYTE v6[576]; // [rsp+20h] [rbp-258h] BYREF

  if ( IoIsOperationSynchronous(a2) )
  {
    memset(v6, 0, 0x238uLL);
    v3 = 1;
    v4 = (_SLIST_ENTRY **)v6;
  }
  else
  {
    v3 = 0;
    v4 = 0LL;
  }
  return NtfsFsdDispatchSwitch(v4, a2, v3);
}
