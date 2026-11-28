/*
 * XREFs of sub_18025FD94 @ 0x18025FD94
 * Callers:
 *     sub_18002E5C0 @ 0x18002E5C0 (sub_18002E5C0.c)
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 *     sub_180425C1C @ 0x180425C1C (sub_180425C1C.c)
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 *     sub_180500968 @ 0x180500968 (sub_180500968.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025FE1C @ 0x18025FE1C (sub_18025FE1C.c)
 */

__int64 __fastcall sub_18025FD94(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x20000000LL, &v6);
  if ( v6 && (int)sub_18025FE1C(a1, a2, &v6) >= 0 )
    return v6 != 0;
  return v4;
}
