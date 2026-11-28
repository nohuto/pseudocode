/*
 * XREFs of sub_180061828 @ 0x180061828
 * Callers:
 *     sub_180060614 @ 0x180060614 (sub_180060614.c)
 *     sub_180060B60 @ 0x180060B60 (sub_180060B60.c)
 *     sub_180060C10 @ 0x180060C10 (sub_180060C10.c)
 *     sub_1800617C0 @ 0x1800617C0 (sub_1800617C0.c)
 *     sub_1801C3E84 @ 0x1801C3E84 (sub_1801C3E84.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180061828(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[2] - *a1;
  if ( a2 + a1[1] - *a1 < v2 )
    return 1;
  if ( a2 < 2 * v2 )
    a2 = 2 * v2;
  return sub_180061B54(a1, a2);
}
