/*
 * XREFs of sub_1800D2650 @ 0x1800D2650
 * Callers:
 *     sub_1800D2470 @ 0x1800D2470 (sub_1800D2470.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D2650(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *)&off_18059E4C8, 1, Bool);
  DirectUI::Value::Release(v4);
  return v5;
}
