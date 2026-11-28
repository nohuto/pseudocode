/*
 * XREFs of sub_18042AF48 @ 0x18042AF48
 * Callers:
 *     sub_18042B04C @ 0x18042B04C (sub_18042B04C.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800AF1AC @ 0x1800AF1AC (sub_1800AF1AC.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18042AF48(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  char *v5; // rcx
  char *v6; // rbx

  *a1 = off_180599D10;
  v2 = (void *)a1[17];
  a1[17] = 0LL;
  if ( v2 )
    sub_1800687A0(v2);
  v3 = (void *)a1[16];
  if ( v3 )
    CoTaskMemFree(v3);
  a1[2] = off_180599CF8;
  sub_1800AF1AC((__int64)(a1 + 10));
  a1[4] = off_180599CE0;
  v4 = (void *)a1[9];
  a1[9] = 0LL;
  if ( v4 )
    sub_1800687A0(v4);
  v5 = (char *)a1[8];
  a1[8] = 0LL;
  if ( v5 )
  {
    v6 = v5 - 8;
    `eh vector destructor iterator'(v5, 8LL, *((_QWORD *)v5 - 1), (void (*)(void *))sub_18009EEF0);
    sub_1801119A4(v6);
  }
}
