/*
 * XREFs of sub_18031D0F0 @ 0x18031D0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18031D0F0(__int64 *lpMem, char a2)
{
  HMENU v4; // rcx

  v4 = (HMENU)lpMem[7];
  lpMem[7] = 0LL;
  if ( v4 )
    DestroyMenu(v4);
  sub_1800E2310(lpMem + 6);
  sub_1800E2310(lpMem + 5);
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
