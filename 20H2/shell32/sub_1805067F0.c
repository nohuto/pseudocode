/*
 * XREFs of sub_1805067F0 @ 0x1805067F0
 * Callers:
 *     sub_180506EA4 @ 0x180506EA4 (sub_180506EA4.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall sub_1805067F0(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 24LL, *((_QWORD *)v1 - 1), sub_1805068C0);
    sub_1801119A4(v2);
  }
}
