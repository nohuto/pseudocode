/*
 * XREFs of sub_18007D25C @ 0x18007D25C
 * Callers:
 *     sub_18007D02C @ 0x18007D02C (sub_18007D02C.c)
 *     sub_18007D0D0 @ 0x18007D0D0 (sub_18007D0D0.c)
 *     sub_1804ED84C @ 0x1804ED84C (sub_1804ED84C.c)
 *     sub_1804ED8FC @ 0x1804ED8FC (sub_1804ED8FC.c)
 *     sub_1804ED998 @ 0x1804ED998 (sub_1804ED998.c)
 * Callees:
 *     sub_180043038 @ 0x180043038 (sub_180043038.c)
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_18007D2BC @ 0x18007D2BC (sub_18007D2BC.c)
 */

__int64 __fastcall sub_18007D25C(_DWORD *a1, const wchar_t *a2, int a3, _DWORD *a4)
{
  sub_18007D2BC();
  LODWORD(a4) = sub_180043798(a1, a2, a3, a4);
  sub_180043038((__int64)a1);
  return (unsigned int)a4;
}
