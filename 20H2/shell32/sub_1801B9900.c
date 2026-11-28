/*
 * XREFs of sub_1801B9900 @ 0x1801B9900
 * Callers:
 *     sub_1804CD830 @ 0x1804CD830 (sub_1804CD830.c)
 *     sub_1804D076C @ 0x1804D076C (sub_1804D076C.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall sub_1801B9900(char *a1)
{
  char *v1; // rbx

  v1 = a1 - 8;
  `eh vector destructor iterator'(a1, 16LL, *((_QWORD *)a1 - 1), (void (*)(void *))sub_1801B9760);
  sub_1801119A4(v1);
  return v1;
}
