/*
 * XREFs of sub_18030A084 @ 0x18030A084
 * Callers:
 *     sub_180310B1C @ 0x180310B1C (sub_180310B1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030A084(DirectUI::Element *a1, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  String = DirectUI::Value::CreateString(a2, 0LL);
  v4 = String;
  if ( !String )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBDF0, 1, String);
  DirectUI::Value::Release(v4);
  return v6;
}
