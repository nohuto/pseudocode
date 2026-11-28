/*
 * XREFs of sub_180263FB0 @ 0x180263FB0
 * Callers:
 *     sub_180261F90 @ 0x180261F90 (sub_180261F90.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180515DC8 @ 0x180515DC8 (sub_180515DC8.c)
 */

_BOOL8 __fastcall sub_180263FB0(IUnknown *a1, __int64 a2)
{
  BOOL v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    return 1;
  }
  else
  {
    v2 = 0;
    if ( IUnknown_QueryService(a1, &guidService, &riid, &ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2LL, &v5) >= 0 && v5 > 0 )
        v2 = sub_180515DC8(ppvOut, &qword_1805F73B0) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v2;
}
