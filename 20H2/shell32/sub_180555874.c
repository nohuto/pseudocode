/*
 * XREFs of sub_180555874 @ 0x180555874
 * Callers:
 *     sub_180555A94 @ 0x180555A94 (sub_180555A94.c)
 *     sub_180555B94 @ 0x180555B94 (sub_180555B94.c)
 * Callees:
 *     sub_1805552B0 @ 0x1805552B0 (sub_1805552B0.c)
 */

bool __fastcall sub_180555874(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r8

  return !sub_1805552B0(a2) && (*v2 & 0x10) != 0;
}
