/*
 * XREFs of sub_1804650A8 @ 0x1804650A8
 * Callers:
 *     sub_180464680 @ 0x180464680 (sub_180464680.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804650A8(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD810, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
