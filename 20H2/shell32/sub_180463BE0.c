/*
 * XREFs of sub_180463BE0 @ 0x180463BE0
 * Callers:
 *     sub_180464680 @ 0x180464680 (sub_180464680.c)
 *     sub_180464860 @ 0x180464860 (sub_180464860.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180463BE0(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        DirectUI::Value *a3,
        DirectUI::Element *a4)
{
  struct DirectUI::Value *Value; // rbx

  if ( a1 )
  {
    Value = a3;
    if ( a3 )
      DirectUI::Value::AddRef(a3);
    else
      Value = DirectUI::Element::GetValue(a4, a2, 2, 0LL);
    DirectUI::Element::SetValue(a1, a2, 1, Value);
    DirectUI::Value::Release(Value);
  }
}
