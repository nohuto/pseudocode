/*
 * XREFs of sub_180575A84 @ 0x180575A84
 * Callers:
 *     sub_180575BDC @ 0x180575BDC (sub_180575BDC.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180575A84(__int64 a1)
{
  *(_QWORD *)a1 = &off_18058B750;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_180096264(a1 + 48);
  sub_180096264(a1 + 56);
  sub_180045640((_QWORD *)(a1 + 64));
  *(_DWORD *)(a1 + 100) = 1;
  *(_QWORD *)a1 = &off_1805D2A88;
  *(_QWORD *)(a1 + 40) = off_1805D2AE0;
  *(_QWORD *)(a1 + 48) = off_1805D2A60;
  *(_QWORD *)(a1 + 56) = off_1805D2A40;
  *(_QWORD *)(a1 + 64) = off_1805D29F8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
