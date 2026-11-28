/*
 * XREFs of sub_1800299E8 @ 0x1800299E8
 * Callers:
 *     sub_180029C6C @ 0x180029C6C (sub_180029C6C.c)
 *     sub_18041D9C0 @ 0x18041D9C0 (sub_18041D9C0.c)
 * Callees:
 *     sub_180029908 @ 0x180029908 (sub_180029908.c)
 *     sub_180029A34 @ 0x180029A34 (sub_180029A34.c)
 */

__int64 __fastcall sub_1800299E8(struct DirectUI::Element *a1, unsigned int *a2, _QWORD *a3)
{
  int v4; // ebx
  DirectUI::Element *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = sub_180029908(a1, a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_180029A34(v6, a3);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return (unsigned int)v4;
}
