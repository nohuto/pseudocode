/*
 * XREFs of sub_1803DBA68 @ 0x1803DBA68
 * Callers:
 *     sub_1803DA738 @ 0x1803DA738 (sub_1803DA738.c)
 *     sub_1803DA7D8 @ 0x1803DA7D8 (sub_1803DA7D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803DBA68(_QWORD *a1)
{
  a1[3] = 1LL;
  *a1 = off_1805C21C0;
  a1[1] = off_1805C2208;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *a1 = off_1805C2228;
  a1[1] = off_1805C2270;
  return a1;
}
