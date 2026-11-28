/*
 * XREFs of ?GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ @ 0x180533798
 * Callers:
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180533800 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetDownOrRightGrowsTarget(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180585840, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
