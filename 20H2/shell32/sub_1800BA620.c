/*
 * XREFs of sub_1800BA620 @ 0x1800BA620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BA620(__int64 a1, LPWSTR *a2)
{
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax

  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)(a1 - 224),
            (const struct DirectUI::PropertyInfo *)&off_18059B2C0,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  LODWORD(a2) = SHStrDupW(String, a2);
  DirectUI::Value::Release(Value);
  return (unsigned int)a2;
}
