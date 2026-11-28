/*
 * XREFs of sub_1800F25F8 @ 0x1800F25F8
 * Callers:
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 *     sub_180413E80 @ 0x180413E80 (sub_180413E80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F25F8(DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 1);
  v4 = Graphic;
  if ( Graphic )
  {
    v5 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
