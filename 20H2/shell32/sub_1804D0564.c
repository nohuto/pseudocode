/*
 * XREFs of sub_1804D0564 @ 0x1804D0564
 * Callers:
 *     sub_1804CDA50 @ 0x1804CDA50 (sub_1804CDA50.c)
 *     sub_1804CEB50 @ 0x1804CEB50 (sub_1804CEB50.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 */

__int64 __fastcall sub_1804D0564(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  sub_1800B6DA8((_QWORD *)(a1 + 8), a4);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 40) = a5;
  return 0LL;
}
