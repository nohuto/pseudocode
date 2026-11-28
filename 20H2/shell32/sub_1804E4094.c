/*
 * XREFs of sub_1804E4094 @ 0x1804E4094
 * Callers:
 *     sub_1804E4150 @ 0x1804E4150 (sub_1804E4150.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E4094(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = &off_1805CDEE8;
  a1[2] = &off_1805CDE20;
  a1[7] = off_1805CDE50;
  v2 = (void *)a1[20];
  a1[20] = 0LL;
  if ( v2 )
    DeleteObject(v2);
  return sub_1804E40F4(a1);
}
