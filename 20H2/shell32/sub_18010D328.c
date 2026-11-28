/*
 * XREFs of sub_18010D328 @ 0x18010D328
 * Callers:
 *     sub_1800E7A10 @ 0x1800E7A10 (sub_1800E7A10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010D328(DirectUI::Element *a1)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v3; // rdi
  unsigned int v4; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(65LL, 0LL);
  v3 = Int;
  if ( !Int )
    return 2147942414LL;
  v4 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *)&off_18058F528, 1, Int);
  DirectUI::Value::Release(v3);
  return v4;
}
