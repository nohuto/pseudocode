/*
 * XREFs of ?SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z @ 0x1800B1634
 * Callers:
 *     ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x1800B1360 (-LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::SetInitialExpand(CProperTreeHost *this, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_180570AA0, 1, Bool);
  DirectUI::Value::Release(v4);
  return v5;
}
