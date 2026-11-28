/*
 * XREFs of sub_180087D54 @ 0x180087D54
 * Callers:
 *     sub_180072E60 @ 0x180072E60 (sub_180072E60.c)
 *     sub_180075DC0 @ 0x180075DC0 (sub_180075DC0.c)
 *     sub_180087C4C @ 0x180087C4C (sub_180087C4C.c)
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 *     sub_1800C61BC @ 0x1800C61BC (sub_1800C61BC.c)
 *     sub_1801E8860 @ 0x1801E8860 (sub_1801E8860.c)
 *     sub_1801E9020 @ 0x1801E9020 (sub_1801E9020.c)
 *     sub_1801E9690 @ 0x1801E9690 (sub_1801E9690.c)
 *     sub_1801E97F0 @ 0x1801E97F0 (sub_1801E97F0.c)
 *     sub_1801EB540 @ 0x1801EB540 (sub_1801EB540.c)
 *     sub_1801EBD80 @ 0x1801EBD80 (sub_1801EBD80.c)
 *     sub_1801F8E1C @ 0x1801F8E1C (sub_1801F8E1C.c)
 *     sub_1801F9460 @ 0x1801F9460 (sub_1801F9460.c)
 *     sub_1801FB1F4 @ 0x1801FB1F4 (sub_1801FB1F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180087D54(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 232LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
