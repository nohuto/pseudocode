/*
 * XREFs of sub_180022170 @ 0x180022170
 * Callers:
 *     sub_1800260E0 @ 0x1800260E0 (sub_1800260E0.c)
 * Callees:
 *     sub_180022200 @ 0x180022200 (sub_180022200.c)
 */

__int64 __fastcall sub_180022170(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // edi
  DirectUI::Element *v5; // rsi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v7; // rbx

  v4 = sub_180022200(a1, a1, a2, a3);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    String = DirectUI::Value::CreateString(&word_1805F68C8, 0LL);
    v7 = String;
    if ( String )
    {
      DirectUI::Element::SetValue(
        v5,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
        1,
        String);
      DirectUI::Value::Release(v7);
    }
  }
  return (unsigned int)v4;
}
