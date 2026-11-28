/*
 * XREFs of sub_1802F3ECC @ 0x1802F3ECC
 * Callers:
 *     sub_1802F61BC @ 0x1802F61BC (sub_1802F61BC.c)
 *     sub_1804020BC @ 0x1804020BC (sub_1804020BC.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 */

__int64 __fastcall sub_1802F3ECC(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_180048904(a1 + 32, a2, a1, 1);
  return a1;
}
