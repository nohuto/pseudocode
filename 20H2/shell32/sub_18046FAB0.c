/*
 * XREFs of sub_18046FAB0 @ 0x18046FAB0
 * Callers:
 *     sub_180469450 @ 0x180469450 (sub_180469450.c)
 * Callees:
 *     sub_18046FA38 @ 0x18046FA38 (sub_18046FA38.c)
 */

__int64 __fastcall sub_18046FAB0(__int64 a1, DirectUI::Element *a2, bool a3)
{
  char v3; // r15
  int v4; // esi
  bool v8; // bl
  DirectUI::Element *v9; // rbx

  v3 = *(_BYTE *)(a1 + 300);
  v4 = 0;
  v8 = v3 && !DirectUI::Element::GetSelected(a2);
  if ( !v3 || v8 )
  {
    v4 = sub_18046FA38(a1, a2, a3);
    if ( v4 >= 0 && v8 )
    {
      v9 = *(DirectUI::Element **)(a1 + 208);
      if ( a2 == v9 )
        v9 = *(DirectUI::Element **)(a1 + 216);
      if ( DirectUI::Element::GetSelected(v9) )
        return (unsigned int)sub_18046FA38(a1, v9, !a3);
    }
  }
  return (unsigned int)v4;
}
