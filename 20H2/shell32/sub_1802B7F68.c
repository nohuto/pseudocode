/*
 * XREFs of sub_1802B7F68 @ 0x1802B7F68
 * Callers:
 *     sub_1802B835C @ 0x1802B835C (sub_1802B835C.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 */

__int64 __fastcall sub_1802B7F68(__int64 a1, __int64 a2)
{
  sub_1800CEE54(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 16) = 1;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)a1 = &off_1805B77A8;
  return a1;
}
