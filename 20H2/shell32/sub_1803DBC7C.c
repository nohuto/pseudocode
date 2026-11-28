/*
 * XREFs of sub_1803DBC7C @ 0x1803DBC7C
 * Callers:
 *     sub_1803DACE0 @ 0x1803DACE0 (sub_1803DACE0.c)
 *     sub_1803DAD90 @ 0x1803DAD90 (sub_1803DAD90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803DBC7C(_QWORD *a1)
{
  a1[3] = 1LL;
  *a1 = off_1805C2080;
  a1[1] = off_1805C2018;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *a1 = off_1805C1FD8;
  a1[1] = off_1805C1FB8;
  a1[4] = 0LL;
  return a1;
}
