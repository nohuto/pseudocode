/*
 * XREFs of sub_1805747C8 @ 0x1805747C8
 * Callers:
 *     sub_180574734 @ 0x180574734 (sub_180574734.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18057482C @ 0x18057482C (sub_18057482C.c)
 */

_QWORD *__fastcall sub_1805747C8(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx

  sub_18057482C();
  v4 = qword_1806D67F0;
  *a1 = &off_1805D29D0;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a1 = &off_1805D29A8;
  a1[3] = a2;
  sub_180021C14(a1 + 3);
  return a1;
}
