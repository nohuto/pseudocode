/*
 * XREFs of sub_1803A53C8 @ 0x1803A53C8
 * Callers:
 *     sub_180134240 @ 0x180134240 (sub_180134240.c)
 *     sub_1803A7680 @ 0x1803A7680 (sub_1803A7680.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803A6C8C @ 0x1803A6C8C (sub_1803A6C8C.c)
 */

char *__fastcall sub_1803A53C8(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805BFA78;
  *((_QWORD *)lpMem + 1) = off_1805BFAB8;
  sub_1800A6FD0((volatile __int64 *)lpMem + 5, 0LL);
  sub_1800E2310((__int64 *)lpMem + 8);
  sub_1803A6C8C(lpMem + 48);
  *((_QWORD *)lpMem + 1) = &off_1805908E0;
  sub_180071A98((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
