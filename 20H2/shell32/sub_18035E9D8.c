/*
 * XREFs of sub_18035E9D8 @ 0x18035E9D8
 * Callers:
 *     sub_18035EA48 @ 0x18035EA48 (sub_18035EA48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035E9D8(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DC520, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
