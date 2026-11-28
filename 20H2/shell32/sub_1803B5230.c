/*
 * XREFs of sub_1803B5230 @ 0x1803B5230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803B5230(_QWORD *lpMem, char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  *lpMem = &off_1805A9830;
  v4 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(v4, 48LL, *((_QWORD *)v4 - 1), (void (*)(void *))sub_1801C3220);
    sub_1801119A4(v5);
  }
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
