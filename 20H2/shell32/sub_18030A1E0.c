/*
 * XREFs of sub_18030A1E0 @ 0x18030A1E0
 * Callers:
 *     sub_180310B1C @ 0x180310B1C (sub_180310B1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030A1E0(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBF70, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
