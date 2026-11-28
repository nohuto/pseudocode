/*
 * XREFs of sub_180453890 @ 0x180453890
 * Callers:
 *     sub_180453F04 @ 0x180453F04 (sub_180453F04.c)
 * Callees:
 *     sub_180453804 @ 0x180453804 (sub_180453804.c)
 */

__int64 __fastcall sub_180453890(DirectUI::Element *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  const struct DirectUI::PropertyInfo *v5; // rax
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  const struct DirectUI::PropertyInfo *v9; // rax

  v2 = a2[1];
  v5 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
  result = sub_180453804(a1, v5, v2);
  if ( (int)result >= 0 )
  {
    v8 = *a2;
    v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v7);
    return sub_180453804(a1, v9, v8);
  }
  return result;
}
