/*
 * XREFs of sub_1800F4578 @ 0x1800F4578
 * Callers:
 *     sub_1800F472C @ 0x1800F472C (sub_1800F472C.c)
 *     sub_1800F8080 @ 0x1800F8080 (sub_1800F8080.c)
 * Callees:
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 */

__int64 __fastcall sub_1800F4578(__int64 a1)
{
  sub_1800D3790(a1);
  *(_QWORD *)a1 = &off_18059FE40;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 88) = 0;
  *(_BYTE *)(a1 + 90) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
