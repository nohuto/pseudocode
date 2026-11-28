/*
 * XREFs of sub_1800C6390 @ 0x1800C6390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C6390(__int64 a1)
{
  DirectUI::Element *Parent; // rdi
  DirectUI::Value *Value; // rbx
  DirectUI::Value *v4; // rbx

  Parent = DirectUI::Element::GetParent((DirectUI::Element *)(a1 - 224));
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD110, 2, 0LL);
  *(_DWORD *)(a1 + 84) = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  v4 = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD120, 2, 0LL);
  *(_DWORD *)(a1 + 144) = DirectUI::Value::GetBool(v4);
  DirectUI::Value::Release(v4);
  return 0LL;
}
