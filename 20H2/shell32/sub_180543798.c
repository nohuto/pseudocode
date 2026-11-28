/*
 * XREFs of sub_180543798 @ 0x180543798
 * Callers:
 *     sub_18053554C @ 0x18053554C (sub_18053554C.c)
 *     sub_180543810 @ 0x180543810 (sub_180543810.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180543798(_QWORD *a1)
{
  __int64 (__fastcall **v1)(); // rax
  void *v2; // rcx

  *a1 = off_1805D1088;
  a1[1] = off_1805D1148;
  a1[2] = off_1805D1108;
  a1[3] = off_1805D1050;
  a1[4] = off_1805D1020;
  v1 = off_1805D1070;
  a1[5] = off_1805D1070;
  v2 = (void *)a1[16];
  if ( v2 )
    LODWORD(v1) = CloseThemeData(v2);
  return (int)v1;
}
