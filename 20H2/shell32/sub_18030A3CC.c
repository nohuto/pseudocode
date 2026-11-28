/*
 * XREFs of sub_18030A3CC @ 0x18030A3CC
 * Callers:
 *     sub_180318640 @ 0x180318640 (sub_180318640.c)
 *     sub_18031883C @ 0x18031883C (sub_18031883C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030A3CC(DirectUI::Element *a1, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  String = DirectUI::Value::CreateString(a2, 0LL);
  v4 = String;
  if ( !String )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBF80, 1, String);
  DirectUI::Value::Release(v4);
  return v6;
}
