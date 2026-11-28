/*
 * XREFs of ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18043F600
 * Callers:
 *     <none>
 * Callees:
 *     ElementSetValue @ 0x18043EB9C (ElementSetValue.c)
 *     ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ @ 0x18043EF68 (-GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ.c)
 *     ?SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z @ 0x18043FFC4 (-SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z.c)
 *     ?SetShowFocusRectOnKeywithin@CheckboxContentElement@@QEAAJ_N@Z @ 0x18044023C (-SetShowFocusRectOnKeywithin@CheckboxContentElement@@QEAAJ_N@Z.c)
 *     ?_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z @ 0x18044109C (-_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z.c)
 */

void __fastcall CheckboxElement::OnPropertyChanged(
        DirectUI::Element **this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  const struct DirectUI::PropertyInfo *v10; // rax
  unsigned int Int; // eax
  bool v12; // al

  if ( a2 == (wchar_t **)DirectUI::Element::ClassProp() && ((_DWORD)a2[1] & 3) == a3 )
  {
    ElementSetValue(this[29], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
    ElementSetValue(this[30], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
  }
  else if ( a2 == (wchar_t **)DirectUI::Element::MouseWithinProp() && ((_DWORD)a2[1] & 3) == a3 )
  {
    if ( CheckboxElement::GetShowMouseFocusedOnMouseWithin((CheckboxElement *)this) )
    {
      Bool = DirectUI::Value::GetBool(a5);
      CheckboxButtonElement::SetCheckboxElementMouseWithin(this[29], Bool);
    }
  }
  else if ( a2 == &off_18057D8D8 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v10 = DirectUI::Element::ContentAlignProp();
    DirectUI::Element::SetValue(this[29], v10, 1, a5);
  }
  else if ( a2 == &off_18057D968 && ((_DWORD)a2[1] & 3) == a3 )
  {
    Int = DirectUI::Value::GetInt(a5);
    CheckboxElement::_SetCheckedState(this, Int);
  }
  else if ( a2 == &off_18057D938 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v12 = DirectUI::Value::GetBool(a5);
    CheckboxContentElement::SetShowFocusRectOnKeywithin(this[30], v12);
  }
  else if ( a2 == &off_18057D908 && ((_DWORD)a2[1] & 3) == a3 )
  {
    this[32] = (DirectUI::Element *)DirectUI::Value::GetString(a5);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(
    (DirectUI::AccessibleButton *)this,
    (const struct DirectUI::PropertyInfo *)a2,
    a3,
    a4,
    a5);
}
