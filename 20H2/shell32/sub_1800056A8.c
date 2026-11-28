/*
 * XREFs of sub_1800056A8 @ 0x1800056A8
 * Callers:
 *     sub_1800046C8 @ 0x1800046C8 (sub_1800046C8.c)
 *     sub_1801F5BEC @ 0x1801F5BEC (sub_1801F5BEC.c)
 * Callees:
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 */

_BOOL8 __fastcall sub_1800056A8(__int64 a1, _DWORD *a2, __int64 a3)
{
  *a2 = 0;
  sub_1800056E0(a1, 7LL, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}
