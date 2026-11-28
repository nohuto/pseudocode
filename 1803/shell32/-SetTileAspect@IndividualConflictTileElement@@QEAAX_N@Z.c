/*
 * XREFs of ?SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z @ 0x1803D85A8
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1803D74A4 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IndividualConflictTileElement::SetTileAspect(IndividualConflictTileElement *this, unsigned __int8 a2)
{
  __int64 v2; // rax
  unsigned int v4; // esi
  DirectUI::Element *v5; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v7; // rbx
  DirectUI::Element *v8; // rdi
  struct DirectUI::Value *v9; // rax
  DirectUI::Value *v10; // rbx

  v2 = *((_QWORD *)this + 25);
  *((_BYTE *)this + 292) = a2;
  v4 = a2;
  v5 = *(DirectUI::Element **)(v2 + 224);
  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v7 = Int;
  if ( Int )
  {
    DirectUI::Element::SetValue(
      v5,
      (const struct DirectUI::PropertyInfo *(*)(void))CheckboxButtonElement::GlyphAspectProp,
      1,
      Int);
    DirectUI::Value::Release(v7);
  }
  v8 = *(DirectUI::Element **)(*((_QWORD *)this + 26) + 224LL);
  v9 = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v4, 0LL);
  v10 = v9;
  if ( v9 )
  {
    DirectUI::Element::SetValue(
      v8,
      (const struct DirectUI::PropertyInfo *(*)(void))CheckboxButtonElement::GlyphAspectProp,
      1,
      v9);
    DirectUI::Value::Release(v10);
  }
}
