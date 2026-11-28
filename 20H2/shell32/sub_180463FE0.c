/*
 * XREFs of sub_180463FE0 @ 0x180463FE0
 * Callers:
 *     sub_180464680 @ 0x180464680 (sub_180464680.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180463FE0(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD8C0, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
