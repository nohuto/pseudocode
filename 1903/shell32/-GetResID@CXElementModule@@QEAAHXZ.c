/*
 * XREFs of ?GetResID@CXElementModule@@QEAAHXZ @ 0x1803F1F58
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x1803F2040 (-LayoutInitialized@CXElementModuleInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CXElementModule::GetResID(CXElementModule *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180585810, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
