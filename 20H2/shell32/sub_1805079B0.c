/*
 * XREFs of sub_1805079B0 @ 0x1805079B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180502114 @ 0x180502114 (sub_180502114.c)
 *     sub_1805098CC @ 0x1805098CC (sub_1805098CC.c)
 */

LPVOID __fastcall sub_1805079B0(LPVOID lpMem, char a2)
{
  sub_1800B14A0((__int64)lpMem + 184);
  sub_180502114((__int64)lpMem + 136);
  sub_1805098CC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
