/*
 * XREFs of sub_18025B68C @ 0x18025B68C
 * Callers:
 *     sub_18025B490 @ 0x18025B490 (sub_18025B490.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025B68C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805A6F30;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &off_1805B4578;
  *(_QWORD *)(a1 + 24) = off_1805B4518;
  *(_QWORD *)(a1 + 32) = off_1805B4538;
  *(_DWORD *)(a1 + 44) = 1;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805B45A8;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 24) = off_1805B45D8;
  *(_QWORD *)(a1 + 32) = off_1805B4558;
  return a1;
}
