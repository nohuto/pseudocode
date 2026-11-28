/*
 * XREFs of ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x18042D300
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18042D910 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z @ 0x18042D278 (-SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementSize(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        const struct tagSIZE *a3)
{
  struct DirectUI::Element *v5; // rax
  __int64 result; // rax
  __int64 v7; // rcx
  struct DirectUI::Element *v8; // rax

  v5 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2, a3);
  result = CopyTileAnimationUtils::SetElementIntValue(
             this,
             v5,
             (const struct DirectUI::PropertyInfo *const)*((unsigned int *)a2 + 1));
  if ( (int)result >= 0 )
  {
    v8 = (struct DirectUI::Element *)DirectUI::Element::WidthProp(v7);
    return CopyTileAnimationUtils::SetElementIntValue(
             this,
             v8,
             (const struct DirectUI::PropertyInfo *const)*(unsigned int *)a2);
  }
  return result;
}
