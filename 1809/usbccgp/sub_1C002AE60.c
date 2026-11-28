/*
 * XREFs of sub_1C002AE60 @ 0x1C002AE60
 * Callers:
 *     sub_1C002A098 @ 0x1C002A098 (sub_1C002A098.c)
 *     sub_1C002A970 @ 0x1C002A970 (sub_1C002A970.c)
 *     sub_1C002AE60 @ 0x1C002AE60 (sub_1C002AE60.c)
 * Callees:
 *     sub_1C002AE60 @ 0x1C002AE60 (sub_1C002AE60.c)
 */

void __fastcall sub_1C002AE60(_QWORD **a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    v3[1] = a1;
    sub_1C002AE60(v2 + 2);
    ExFreePoolWithTag(v2, 0);
  }
}
