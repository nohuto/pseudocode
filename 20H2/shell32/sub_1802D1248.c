/*
 * XREFs of sub_1802D1248 @ 0x1802D1248
 * Callers:
 *     sub_18001C8B0 @ 0x18001C8B0 (sub_18001C8B0.c)
 *     sub_180131AE0 @ 0x180131AE0 (sub_180131AE0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1802D1248(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
