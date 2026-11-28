/*
 * XREFs of sub_1803DBB4C @ 0x1803DBB4C
 * Callers:
 *     sub_1803DA9B4 @ 0x1803DA9B4 (sub_1803DA9B4.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DBB4C(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_180045640((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)a1 = off_1805C20C0;
  *(_QWORD *)(a1 + 8) = off_1805C2100;
  *v2 = off_1805C2038;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 4;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C1F38;
  *(_QWORD *)(a1 + 8) = off_1805C1F78;
  *v2 = off_1805C1EF0;
  return a1;
}
