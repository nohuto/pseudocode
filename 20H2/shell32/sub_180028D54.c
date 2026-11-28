/*
 * XREFs of sub_180028D54 @ 0x180028D54
 * Callers:
 *     sub_1800287C8 @ 0x1800287C8 (sub_1800287C8.c)
 * Callees:
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 */

__int64 __fastcall sub_180028D54(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, char a6)
{
  __int64 result; // rax

  sub_1800D3790();
  *(_QWORD *)(a1 + 64) = a2;
  *(_QWORD *)a1 = &off_18059FE00;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = a3;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = a4;
  *(_OWORD *)(a1 + 108) = xmmword_1806028E8;
  *(_DWORD *)(a1 + 124) = 4;
  *(_BYTE *)(a1 + 128) = a6;
  result = a1;
  *(_QWORD *)(a1 + 136) = 0LL;
  return result;
}
