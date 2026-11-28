/*
 * XREFs of sub_18001BF70 @ 0x18001BF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180029090 @ 0x180029090 (sub_180029090.c)
 */

__int64 __fastcall sub_18001BF70(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  DirectUI::Value *Value; // rbx
  const WCHAR *String; // rax

  v2 = a1 - 232;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)(a1 - 232),
            (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD050,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  if ( String && !StrCmpICW(a2, String) )
    sub_180029090(v2);
  DirectUI::Value::Release(Value);
  return 0LL;
}
