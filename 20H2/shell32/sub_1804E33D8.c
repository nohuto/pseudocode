/*
 * XREFs of sub_1804E33D8 @ 0x1804E33D8
 * Callers:
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 *     sub_1804E128C @ 0x1804E128C (sub_1804E128C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804E33D8(__int64 a1, int a2)
{
  return MulDiv(*(_DWORD *)(a1 + 24), 200, a2) >= (unsigned int)dword_1806D7494;
}
