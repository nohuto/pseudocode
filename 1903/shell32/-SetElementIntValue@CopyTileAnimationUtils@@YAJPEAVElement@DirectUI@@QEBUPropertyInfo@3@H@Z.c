/*
 * XREFs of ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z @ 0x18042D8D8
 * Callers:
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18042D89C (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x18042D960 (-SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementIntValue(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *const a3)
{
  unsigned int v3; // ebx
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v7; // rdi

  v3 = 0;
  if ( this )
  {
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt((unsigned int)a3, 0LL);
    v7 = Int;
    if ( Int )
    {
      v3 = DirectUI::Element::SetValue(this, a2, 1, Int);
      DirectUI::Value::Release(v7);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v3;
}
