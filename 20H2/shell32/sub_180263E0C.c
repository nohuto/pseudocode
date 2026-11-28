/*
 * XREFs of sub_180263E0C @ 0x180263E0C
 * Callers:
 *     sub_180261B64 @ 0x180261B64 (sub_180261B64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180263E0C(IUnknown *a1, __int64 a2)
{
  BOOL v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 1;
  if ( !a2 )
  {
    v2 = 0;
    if ( IUnknown_QueryService(a1, &guidService, &riid, &ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2LL, &v5) >= 0 )
        v2 = v5 > 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v2;
}
