/*
 * XREFs of sub_180234FA4 @ 0x180234FA4
 * Callers:
 *     sub_180234DCC @ 0x180234DCC (sub_180234DCC.c)
 *     sub_180234E40 @ 0x180234E40 (sub_180234E40.c)
 * Callees:
 *     sub_180084240 @ 0x180084240 (sub_180084240.c)
 *     sub_1800842C0 @ 0x1800842C0 (sub_1800842C0.c)
 */

__int64 __fastcall sub_180234FA4(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rcx

  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 4) = 0;
  v4 = (_OWORD *)(a1 + 40);
  *v4 = 0LL;
  v4[1] = 0LL;
  sub_180084240((__int64)v4, a2 + 40);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a2 + 76);
  sub_1800842C0(a1 + 80, a2 + 80);
  *(_QWORD *)(a1 + 240) = 0LL;
  return a1;
}
