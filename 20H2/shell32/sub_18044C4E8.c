/*
 * XREFs of sub_18044C4E8 @ 0x18044C4E8
 * Callers:
 *     sub_18044CF70 @ 0x18044CF70 (sub_18044CF70.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18044D44C @ 0x18044D44C (sub_18044D44C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18044C4E8(__int64 *lpMem)
{
  *lpMem = (__int64)off_1805C7E08;
  lpMem[1] = (__int64)off_1805C7E70;
  lpMem[2] = (__int64)off_1805C7EB0;
  sub_18044D44C();
  sub_18001DEC0(lpMem + 9);
  sub_180111ECC(lpMem);
  return lpMem;
}
