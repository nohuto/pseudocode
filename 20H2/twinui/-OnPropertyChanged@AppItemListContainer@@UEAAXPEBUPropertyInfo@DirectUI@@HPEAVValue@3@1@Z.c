/*
 * XREFs of ?OnPropertyChanged@AppItemListContainer@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180011D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppItemListContainer::OnPropertyChanged(
        AppItemListContainer *this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+38h] [rbp-30h]
  struct DirectUI::Element *Element; // [rsp+50h] [rbp-18h]
  struct DirectUI::Element *v12; // [rsp+58h] [rbp-10h]

  if ( a2 == &off_180592000 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v10 = &unk_1804948C0;
    Element = DirectUI::Value::GetElement(a4);
    v12 = DirectUI::Value::GetElement(a5);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v9, 1, 0);
  }
  DirectUI::Element::OnPropertyChanged(this, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
