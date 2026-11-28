/*
 * XREFs of sub_18054AED0 @ 0x18054AED0
 * Callers:
 *     sub_18053B430 @ 0x18053B430 (sub_18053B430.c)
 * Callees:
 *     sub_18053D310 @ 0x18053D310 (sub_18053D310.c)
 *     sub_18054CF10 @ 0x18054CF10 (sub_18054CF10.c)
 *     sub_18054D810 @ 0x18054D810 (sub_18054D810.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18054AED0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // eax

  sub_18053D310(a1);
  *(_QWORD *)(a1 + 416) = a2;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_DWORD *)(a1 + 424) = a6;
  *(_DWORD *)(a1 + 432) = -1;
  *(_DWORD *)(a1 + 436) = -1;
  *(_DWORD *)(a1 + 452) = -1;
  *(_DWORD *)(a1 + 496) |= 0x2000u;
  *(_QWORD *)a1 = &off_1805D1370;
  *(_QWORD *)(a1 + 8) = off_1805D1350;
  *(_QWORD *)(a1 + 16) = off_1805D1560;
  *(_QWORD *)(a1 + 24) = off_1805D1538;
  *(_QWORD *)(a1 + 160) = off_1805D12E0;
  *(_QWORD *)(a1 + 168) = off_1805D12B0;
  *(_QWORD *)(a1 + 176) = off_1805D1330;
  *(_QWORD *)(a1 + 184) = &off_1805D1310;
  *(_QWORD *)(a1 + 376) = off_1805D15E8;
  *(_QWORD *)(a1 + 384) = off_1805D15C0;
  *(_DWORD *)(a1 + 536) = -1;
  *(_QWORD *)(a1 + 504) = a5;
  if ( !a5 )
    *(_DWORD *)(a1 + 368) &= ~0x80000u;
  v10 = *(_DWORD *)(a1 + 256) | 0x4000;
  *(_DWORD *)(a1 + 256) = v10;
  if ( (a6 & 0x4000) == 0 )
    *(_DWORD *)(a1 + 256) = v10 & 0xFFFFFEFF;
  if ( (a6 & 0x10000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x400000u;
  if ( (a6 & 0x20000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x800000u;
  if ( (a6 & 0x40000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x200000u;
  if ( (a6 & 0x100000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x1000000u;
  if ( (a6 & 0x400000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x2000000u;
  if ( (a6 & 0x800000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x4000000u;
  *(_DWORD *)(a1 + 528) = -1;
  sub_18054CF10(a1, a3, a4);
  sub_18054D810(a1);
  return a1;
}
