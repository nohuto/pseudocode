/*
 * XREFs of sub_18042AC70 @ 0x18042AC70
 * Callers:
 *     sub_18013C93C @ 0x18013C93C (sub_18013C93C.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall sub_18042AC70(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 8LL, *((_QWORD *)v1 - 1), (void (*)(void *))sub_18009EEF0);
    sub_1801119A4(v2);
  }
}
