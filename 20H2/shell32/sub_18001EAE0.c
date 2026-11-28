/*
 * XREFs of sub_18001EAE0 @ 0x18001EAE0
 * Callers:
 *     sub_18001EAA0 @ 0x18001EAA0 (sub_18001EAA0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18001EAE0(_QWORD *lpMem, char a2)
{
  *lpMem = off_180597070;
  lpMem[2] = off_180597030;
  lpMem[3] = off_180597010;
  sub_180071A98(lpMem + 6);
  sub_1800444F8(lpMem + 7);
  *lpMem = &off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
