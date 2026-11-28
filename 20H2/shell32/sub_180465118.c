/*
 * XREFs of sub_180465118 @ 0x180465118
 * Callers:
 *     sub_18046B214 @ 0x18046B214 (sub_18046B214.c)
 *     sub_18046E490 @ 0x18046E490 (sub_18046E490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180465118(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD830, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
