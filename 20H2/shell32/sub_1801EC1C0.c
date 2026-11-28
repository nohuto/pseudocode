/*
 * XREFs of sub_1801EC1C0 @ 0x1801EC1C0
 * Callers:
 *     sub_1801E9050 @ 0x1801E9050 (sub_1801E9050.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9708 @ 0x1801F9708 (sub_1801F9708.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EC1C0(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // ebx
  unsigned __int16 *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v4 = sub_1801F9708(a1 - 8, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    v4 = sub_1800A91C4(v5, a3);
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
