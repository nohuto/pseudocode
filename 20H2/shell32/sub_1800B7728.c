/*
 * XREFs of sub_1800B7728 @ 0x1800B7728
 * Callers:
 *     sub_1800B72C0 @ 0x1800B72C0 (sub_1800B72C0.c)
 * Callees:
 *     sub_1800B7834 @ 0x1800B7834 (sub_1800B7834.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B7728(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  _QWORD *v10; // rbx

  *(_QWORD *)a1 = off_18059AEE0;
  *(_QWORD *)(a1 + 8) = off_18059AEB8;
  *(_QWORD *)(a1 + 40) = a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 48) = a6;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 60) = -1;
  *(_DWORD *)(a1 + 76) = -1;
  *(_DWORD *)(a1 + 120) |= 0x2000u;
  v10 = (_QWORD *)(a1 + 128);
  sub_1800B7834(a1 + 128);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)a1 = &off_18059AD40;
  *(_QWORD *)(a1 + 8) = off_18059AD18;
  *v10 = off_18059ACB8;
  *(_QWORD *)(a1 + 136) = off_18059AC90;
  *(_QWORD *)(a1 + 272) = &off_18059AC70;
  *(_QWORD *)(a1 + 320) = a3;
  *(_QWORD *)(a1 + 296) = a4;
  *(_DWORD *)(a1 + 328) = a5;
  *(_DWORD *)(a1 + 332) = -1;
  *(_DWORD *)(a1 + 344) = *(_DWORD *)(a1 + 344) ^ (*(_DWORD *)(a1 + 344) ^ (32 * a7)) & 0x20 | 0x10;
  return a1;
}
