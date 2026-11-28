/*
 * XREFs of sub_1802F645C @ 0x1802F645C
 * Callers:
 *     sub_1802F5100 @ 0x1802F5100 (sub_1802F5100.c)
 *     sub_1802F6360 @ 0x1802F6360 (sub_1802F6360.c)
 *     sub_1802F67F8 @ 0x1802F67F8 (sub_1802F67F8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1802F645C(__int64 a1)
{
  bool v2; // bl
  int v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 536936448LL, &v4) >= 0 )
  {
    if ( (v4 & 0x20000000) != 0 )
    {
      return 1;
    }
    else
    {
      v5 = 0LL;
      if ( (int)sub_1800074C8(a1, &stru_1805F46A0, &v5) >= 0 )
        v2 = (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v5 + 48LL))(v5, 0x20000000LL, &v4) == 0;
      sub_180005630((__int64 *)&v5);
    }
  }
  return v2;
}
