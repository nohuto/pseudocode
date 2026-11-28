/*
 * XREFs of sub_1804DDBD4 @ 0x1804DDBD4
 * Callers:
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall sub_1804DDBD4(char *a1)
{
  char *v1; // rbx

  v1 = a1 - 8;
  `eh vector destructor iterator'(a1, 32LL, *((_QWORD *)a1 - 1), (void (*)(void *))FreeIconList);
  sub_1801119A4(v1);
  return v1;
}
