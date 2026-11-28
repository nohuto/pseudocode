/*
 * XREFs of sub_18031CF14 @ 0x18031CF14
 * Callers:
 *     sub_18031EED0 @ 0x18031EED0 (sub_18031EED0.c)
 * Callees:
 *     sub_1800DA0F0 @ 0x1800DA0F0 (sub_1800DA0F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031CF14(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805B4628;
  *(_QWORD *)(a1 + 16) = off_1805B51F8;
  *(_DWORD *)(a1 + 24) = 0;
  *(_OWORD *)(a1 + 28) = xmmword_18060AF68;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = off_1805B4628;
  *(_QWORD *)(a1 + 16) = off_1805B51F8;
  sub_1800DA0F0(a1);
  *(_QWORD *)a1 = &off_1805BB940;
  *(_QWORD *)(a1 + 16) = off_1805BB790;
  *(_QWORD *)(a1 + 80) = off_1805BB810;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
