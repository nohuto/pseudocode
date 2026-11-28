/*
 * XREFs of sub_18040B9BC @ 0x18040B9BC
 * Callers:
 *     sub_18040C5B0 @ 0x18040C5B0 (sub_18040C5B0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18040B9BC(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD120, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
