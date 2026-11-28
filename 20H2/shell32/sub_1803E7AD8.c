/*
 * XREFs of sub_1803E7AD8 @ 0x1803E7AD8
 * Callers:
 *     sub_1803E7A00 @ 0x1803E7A00 (sub_1803E7A00.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E7AD8(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_180045640((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)a1 = off_1805C3858;
  *(_QWORD *)(a1 + 8) = off_1805C3898;
  *v2 = off_1805C3810;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 4;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C3970;
  *(_QWORD *)(a1 + 8) = off_1805C38E0;
  *v2 = off_1805C3928;
  return a1;
}
