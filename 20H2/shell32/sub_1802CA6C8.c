/*
 * XREFs of sub_1802CA6C8 @ 0x1802CA6C8
 * Callers:
 *     sub_1802CA5F0 @ 0x1802CA5F0 (sub_1802CA5F0.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CA6C8(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_180045640((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)a1 = off_1805B79A8;
  *(_QWORD *)(a1 + 8) = off_1805B7960;
  *v2 = off_1805B79E8;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 4;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805B7890;
  *(_QWORD *)(a1 + 8) = off_1805B7918;
  *v2 = off_1805B78D0;
  return a1;
}
