/*
 * XREFs of sub_18046B33C @ 0x18046B33C
 * Callers:
 *     sub_18046A09C @ 0x18046A09C (sub_18046A09C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18046B33C(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  unsigned int v4; // esi
  DirectUI::Element *v5; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v7; // rbx
  DirectUI::Element *v8; // rdi
  struct DirectUI::Value *v9; // rax
  DirectUI::Value *v10; // rbx

  v2 = *(_QWORD *)(a1 + 208);
  *(_BYTE *)(a1 + 300) = a2;
  v4 = a2;
  v5 = *(DirectUI::Element **)(v2 + 232);
  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v7 = Int;
  if ( Int )
  {
    DirectUI::Element::SetValue(v5, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD890, 1, Int);
    DirectUI::Value::Release(v7);
  }
  v8 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 216) + 232LL);
  v9 = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v4, 0LL);
  v10 = v9;
  if ( v9 )
  {
    DirectUI::Element::SetValue(v8, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD890, 1, v9);
    DirectUI::Value::Release(v10);
  }
}
