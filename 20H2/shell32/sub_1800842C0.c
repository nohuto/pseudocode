/*
 * XREFs of sub_1800842C0 @ 0x1800842C0
 * Callers:
 *     sub_180084090 @ 0x180084090 (sub_180084090.c)
 *     sub_180234FA4 @ 0x180234FA4 (sub_180234FA4.c)
 *     sub_180259700 @ 0x180259700 (sub_180259700.c)
 *     sub_1804FF474 @ 0x1804FF474 (sub_1804FF474.c)
 *     sub_18057DBCC @ 0x18057DBCC (sub_18057DBCC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800842C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  result = a1;
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 0LL;
  return result;
}
