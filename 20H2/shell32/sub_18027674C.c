/*
 * XREFs of sub_18027674C @ 0x18027674C
 * Callers:
 *     sub_1803B8FAC @ 0x1803B8FAC (sub_1803B8FAC.c)
 *     sub_18043D0FC @ 0x18043D0FC (sub_18043D0FC.c)
 *     sub_180460C78 @ 0x180460C78 (sub_180460C78.c)
 *     sub_180460FF0 @ 0x180460FF0 (sub_180460FF0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18027674C(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
