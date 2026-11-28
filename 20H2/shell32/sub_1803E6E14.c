/*
 * XREFs of sub_1803E6E14 @ 0x1803E6E14
 * Callers:
 *     sub_1803E6790 @ 0x1803E6790 (sub_1803E6790.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E6E14(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_180045640((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)a1 = off_1805C3608;
  *(_QWORD *)(a1 + 8) = off_1805C3648;
  *v2 = off_1805C3530;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 4;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805C3748;
  *(_QWORD *)(a1 + 8) = off_1805C3680;
  *v2 = off_1805C36B8;
  return a1;
}
