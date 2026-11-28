/*
 * XREFs of ?OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180440A50
 * Callers:
 *     <none>
 * Callees:
 *     ElementSetValue @ 0x18043FE0C (ElementSetValue.c)
 */

bool __fastcall CheckboxElement::OnPropertyChanging(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (a2 != DirectUI::Element::ContentAlignProp() || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp() || (*((_DWORD *)a2 + 2) & 3) != a3) )
  {
    return DirectUI::Element::OnPropertyChanging((DirectUI::Element *)this, a2, a3, a4, a5);
  }
  ElementSetValue(this[30], a2, a5, (DirectUI::Element *)this);
  return 0;
}
