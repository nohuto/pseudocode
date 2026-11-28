/*
 * XREFs of sub_1800C70AC @ 0x1800C70AC
 * Callers:
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     sub_180071B80 @ 0x180071B80 (sub_180071B80.c)
 *     sub_18012E450 @ 0x18012E450 (sub_18012E450.c)
 *     sub_18012E460 @ 0x18012E460 (sub_18012E460.c)
 * Callees:
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800C70AC(LPVOID lpMem, char a2)
{
  sub_1800750D4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
