/*
 * XREFs of sub_1801010D4 @ 0x1801010D4
 * Callers:
 *     sub_180075B00 @ 0x180075B00 (sub_180075B00.c)
 *     sub_1800E7A10 @ 0x1800E7A10 (sub_1800E7A10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801010D4(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805A3358, 1, Int);
  DirectUI::Value::Release(v4);
  return v5;
}
