/*
 * XREFs of ?GetTopMargin@CProperTreeHost@@QEAAHXZ @ 0x1800CC8A0
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180093FD8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::GetTopMargin(CProperTreeHost *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180570650, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
