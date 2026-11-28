/*
 * XREFs of sub_180453804 @ 0x180453804
 * Callers:
 *     sub_1804537C8 @ 0x1804537C8 (sub_1804537C8.c)
 *     sub_180453890 @ 0x180453890 (sub_180453890.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180453804(DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v7; // rdi

  v3 = 0;
  if ( a1 )
  {
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a3, 0LL);
    v7 = Int;
    if ( Int )
    {
      v3 = DirectUI::Element::SetValue(a1, a2, 1, Int);
      DirectUI::Value::Release(v7);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v3;
}
