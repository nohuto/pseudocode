/*
 * XREFs of sub_1800F6054 @ 0x1800F6054
 * Callers:
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800F6054(IUnknown *a1)
{
  BOOL v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_1805F7790, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v4) >= 0 )
      v1 = (v4[0] & 0x20) != 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
