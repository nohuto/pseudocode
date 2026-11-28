/*
 * XREFs of sub_1801BDBF8 @ 0x1801BDBF8
 * Callers:
 *     sub_1801BDDF0 @ 0x1801BDDF0 (sub_1801BDDF0.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_1801BFC00 @ 0x1801BFC00 (sub_1801BFC00.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801BDBF8(_QWORD *a1)
{
  __int64 v1; // rbx

  *a1 = off_1805B1D60;
  a1[1] = off_1805B1DB0;
  a1[2] = off_1805B1DE8;
  v1 = (__int64)(a1 + 5);
  sub_1801BFC00(a1 + 5);
  sub_180062B8C(v1);
}
