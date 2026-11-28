/*
 * XREFs of sub_1804A8AF8 @ 0x1804A8AF8
 * Callers:
 *     sub_1804A89C0 @ 0x1804A89C0 (sub_1804A89C0.c)
 * Callees:
 *     sub_1800C4094 @ 0x1800C4094 (sub_1800C4094.c)
 */

__int64 __fastcall sub_1804A8AF8(__int64 a1, __int64 a2, _DWORD *a3)
{
  *a3 = (unsigned int)sub_1800C4094() != 0 ? 4 : 6;
  return 0LL;
}
