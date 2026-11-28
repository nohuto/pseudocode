/*
 * XREFs of sub_18032E030 @ 0x18032E030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18032E030(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805BC568;
  sub_1800444F8(lpMem + 5);
  sub_180071A98(lpMem + 6);
  *lpMem = (__int64)off_1805A90A8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
