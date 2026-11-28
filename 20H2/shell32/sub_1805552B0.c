/*
 * XREFs of sub_1805552B0 @ 0x1805552B0
 * Callers:
 *     sub_180555380 @ 0x180555380 (sub_180555380.c)
 *     sub_180555874 @ 0x180555874 (sub_180555874.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805552B0(_DWORD *a1)
{
  return (*a1 & 0x410) == 0x410 && a1[9] != -2147483624 && a1[9] != -1879044072;
}
