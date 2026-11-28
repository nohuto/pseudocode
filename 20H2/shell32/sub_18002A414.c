/*
 * XREFs of sub_18002A414 @ 0x18002A414
 * Callers:
 *     sub_18002A3D0 @ 0x18002A3D0 (sub_18002A3D0.c)
 * Callees:
 *     sub_18002A4B0 @ 0x18002A4B0 (sub_18002A4B0.c)
 *     sub_18002AA24 @ 0x18002AA24 (sub_18002AA24.c)
 */

__int64 __fastcall sub_18002A414(__int64 a1)
{
  DirectUI::Element **v1; // rbx
  int v3; // edi
  int v4; // eax

  v1 = (DirectUI::Element **)(a1 + 256);
  v3 = sub_18002AA24(a1, 0LL, a1 + 256);
  if ( v3 >= 0 )
  {
    v4 = (*(_BYTE *)(a1 + 268) != 0) | 2;
    if ( !*(_BYTE *)(a1 + 270) )
      v4 = *(_BYTE *)(a1 + 268) != 0;
    v3 = sub_18002A4B0((unsigned int)*v1, *(_QWORD *)(a1 + 200), *(_QWORD *)(a1 + 208), *(_QWORD *)(a1 + 216), v4);
    if ( v3 < 0
      || (DirectUI::Element::SetLayoutPos(*v1, 4), v3 = DirectUI::Element::Add((DirectUI::Element *)a1, *v1), v3 < 0) )
    {
      DirectUI::Element::Destroy(*v1, 1);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
