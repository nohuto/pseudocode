/*
 * XREFs of sub_180315E30 @ 0x180315E30
 * Callers:
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 * Callees:
 *     sub_180304E34 @ 0x180304E34 (sub_180304E34.c)
 *     sub_18030F4CC @ 0x18030F4CC (sub_18030F4CC.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 */

char __fastcall sub_180315E30(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rax
  DirectUI::Element *v4; // rbx

  v2 = StrToID(L"eltRegularTile");
  v3 = sub_180304E34(*(DirectUI::Element **)(a1 + 152), v2);
  if ( v3 )
  {
    v3 = sub_18030F4CC(a1);
    v4 = v3;
    if ( v3 )
    {
      LOBYTE(v3) = DirectUI::Element::GetKeyWithin(v3);
      if ( !(_BYTE)v3 )
        LOBYTE(v3) = sub_180452D24(0LL, v4);
    }
  }
  return (char)v3;
}
