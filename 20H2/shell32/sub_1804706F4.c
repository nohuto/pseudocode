/*
 * XREFs of sub_1804706F4 @ 0x1804706F4
 * Callers:
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804706F4(DirectUI::Element *a1, __int64 a2, struct DirectUI::Value *a3)
{
  if ( DirectUI::Element::HasContent(a1) )
    return 1;
  else
    return DirectUI::Element::SetValue(
             a1,
             (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
             1,
             a3);
}
