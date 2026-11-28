/*
 * XREFs of sub_18053B310 @ 0x18053B310
 * Callers:
 *     sub_18053B600 @ 0x18053B600 (sub_18053B600.c)
 * Callees:
 *     sub_1800B73D0 @ 0x1800B73D0 (sub_1800B73D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053B310(__int64 a1, int (__fastcall ***a2)(_QWORD, __int64 *, __int64 *), int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v5 = -2147024809;
  if ( a2 && (**a2)(a2, &qword_18064EE90, &v8) >= 0 )
  {
    v6 = v8;
    *(_QWORD *)(a1 + 96) = v8;
    return (unsigned int)sub_1800B73D0(a1 - 112, v6, a3);
  }
  return v5;
}
