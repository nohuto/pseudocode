/*
 * XREFs of sub_18000F740 @ 0x18000F740
 * Callers:
 *     sub_18000E440 @ 0x18000E440 (sub_18000E440.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 *     sub_1800C7D50 @ 0x1800C7D50 (sub_1800C7D50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000F740(__int64 a1)
{
  sub_180096264(a1);
  sub_1800C7D50(a1 + 8);
  sub_180045640(a1 + 16);
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)a1 = &off_180595520;
  *(_QWORD *)(a1 + 8) = off_1805954E0;
  *(_QWORD *)(a1 + 16) = off_180595430;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = &off_1805954B8;
  *(_QWORD *)(a1 + 8) = off_180595478;
  *(_QWORD *)(a1 + 16) = off_180595430;
  *(_DWORD *)(a1 + 56) = -1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 176) = CreateMutexW(0LL, 0, 0LL);
  *(_QWORD *)(a1 + 168) = off_180595428;
  return a1;
}
