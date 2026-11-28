/*
 * XREFs of sub_1801B98BC @ 0x1801B98BC
 * Callers:
 *     sub_1803DCCB0 @ 0x1803DCCB0 (sub_1803DCCB0.c)
 *     sub_1803E1DF4 @ 0x1803E1DF4 (sub_1803E1DF4.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall sub_1801B98BC(char *a1)
{
  char *v1; // rbx

  v1 = a1 - 8;
  `eh vector destructor iterator'(a1, 8LL, *((_QWORD *)a1 - 1), (void (*)(void *))sub_18011DFE0);
  sub_1801119A4(v1);
  return v1;
}
