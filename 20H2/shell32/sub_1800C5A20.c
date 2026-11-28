/*
 * XREFs of sub_1800C5A20 @ 0x1800C5A20
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_1800F17D4 @ 0x1800F17D4 (sub_1800F17D4.c)
 *     sub_1800F2CF0 @ 0x1800F2CF0 (sub_1800F2CF0.c)
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 *     sub_18041E3F4 @ 0x18041E3F4 (sub_18041E3F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C5A20(DirectUI::Element *a1, HICON a2, int a3)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v6; // rdi
  unsigned int v7; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, a3 == 1, 0, 0);
  v6 = Graphic;
  if ( Graphic )
  {
    v7 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v6);
  }
  else
  {
    DestroyIcon(a2);
    return (unsigned int)-2147024882;
  }
  return v7;
}
