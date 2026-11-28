/*
 * XREFs of sub_18042AE98 @ 0x18042AE98
 * Callers:
 *     sub_18042B314 @ 0x18042B314 (sub_18042B314.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800AF804 @ 0x1800AF804 (sub_1800AF804.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18042AE98(_QWORD *a1)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx
  void *v5; // rcx
  void *v6; // rcx

  *a1 = off_18059A630;
  v2 = (void *)a1[9];
  a1[9] = 0LL;
  if ( v2 )
    sub_1800687A0(v2);
  v3 = (char *)a1[8];
  a1[8] = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `eh vector destructor iterator'(v3, 32LL, *((_QWORD *)v3 - 1), (void (*)(void *))sub_1800AD7A0);
    sub_1801119A4(v4);
  }
  sub_1800AF804((__int64)(a1 + 5));
  v5 = (void *)a1[4];
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)a1[3];
  if ( v6 )
    CoTaskMemFree(v6);
}
