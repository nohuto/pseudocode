/*
 * XREFs of sub_18057DE84 @ 0x18057DE84
 * Callers:
 *     sub_18057D5A4 @ 0x18057D5A4 (sub_18057D5A4.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057DE84(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = off_1805B3858;
  sub_180045640((_QWORD *)(a1 + 8));
  v3 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805D2CC8;
  *v2 = off_1805D2CF0;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805D2D60;
  *v2 = off_1805D2CF0;
  return a1;
}
