/*
 * XREFs of ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ @ 0x18008AD94
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180088A98 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CProperTreeHost::GetInitialExpand(CProperTreeHost *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18058A548, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
