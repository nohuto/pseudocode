/*
 * XREFs of ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800700F8
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18006F740 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006FF80 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180070400 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805332A0 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x180533500 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetSlidesUpAndDown(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18056C030, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
