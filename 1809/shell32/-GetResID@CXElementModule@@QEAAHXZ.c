/*
 * XREFs of ?GetResID@CXElementModule@@QEAAHXZ @ 0x1803F2368
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x1803F2450 (-LayoutInitialized@CXElementModuleInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CXElementModule::GetResID(CXElementModule *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180582E08, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
