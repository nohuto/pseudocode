/*
 * XREFs of sub_180125728 @ 0x180125728
 * Callers:
 *     sub_180124D28 @ 0x180124D28 (sub_180124D28.c)
 *     sub_180125474 @ 0x180125474 (sub_180125474.c)
 *     sub_1801256B4 @ 0x1801256B4 (sub_1801256B4.c)
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801E16B8 @ 0x1801E16B8 (sub_1801E16B8.c)
 */

void __fastcall sub_180125728(__int64 a1, char *a2)
{
  if ( a2 )
  {
    sub_1801E16B8(a2 + 8, 0LL);
    sub_1801E16B8(a2, 0LL);
    sub_180111ECC(a2);
  }
}
