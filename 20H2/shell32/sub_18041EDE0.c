/*
 * XREFs of sub_18041EDE0 @ 0x18041EDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18041EDE0(_QWORD *lpMem, char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  *lpMem = &off_1805AA010;
  v4 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(v4, 16LL, *((_QWORD *)v4 - 1), (void (*)(void *))sub_1801C3230);
    sub_1801119A4(v5);
  }
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
