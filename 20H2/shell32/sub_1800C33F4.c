/*
 * XREFs of sub_1800C33F4 @ 0x1800C33F4
 * Callers:
 *     sub_1800C33C0 @ 0x1800C33C0 (sub_1800C33C0.c)
 *     sub_180131C10 @ 0x180131C10 (sub_180131C10.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1800C33F4(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_18059C6A8;
  lpMem[3] = (__int64)off_18059C5E8;
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
