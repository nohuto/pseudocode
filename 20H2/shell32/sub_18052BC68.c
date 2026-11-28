/*
 * XREFs of sub_18052BC68 @ 0x18052BC68
 * Callers:
 *     sub_18052B6E0 @ 0x18052B6E0 (sub_18052B6E0.c)
 *     sub_18052BB80 @ 0x18052BB80 (sub_18052BB80.c)
 *     sub_18052BED0 @ 0x18052BED0 (sub_18052BED0.c)
 * Callees:
 *     sub_18052BC34 @ 0x18052BC34 (sub_18052BC34.c)
 */

__int64 __fastcall sub_18052BC68(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rax

  v1 = 0;
  v2 = sub_18052BC34(a1);
  if ( v2 )
    return *(unsigned int *)v2;
  return v1;
}
