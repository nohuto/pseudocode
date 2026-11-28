/*
 * XREFs of sub_1800333E4 @ 0x1800333E4
 * Callers:
 *     sub_1800340E4 @ 0x1800340E4 (sub_1800340E4.c)
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 *     sub_1802685D4 @ 0x1802685D4 (sub_1802685D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800333E4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), unsigned int a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a1)(a1, &unk_1805F3A30, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
