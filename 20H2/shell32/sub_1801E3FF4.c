/*
 * XREFs of sub_1801E3FF4 @ 0x1801E3FF4
 * Callers:
 *     sub_1801E36C8 @ 0x1801E36C8 (sub_1801E36C8.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_1805771E8 @ 0x1805771E8 (sub_1805771E8.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1801E3FF4(LPVOID lpMem)
{
  sub_1800B14A0((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
