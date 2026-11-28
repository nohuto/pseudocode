/*
 * XREFs of ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x180452EB0
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180453524 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z @ 0x180452E24 (-SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementSize(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        const struct tagSIZE *a3)
{
  unsigned int v3; // ebx
  struct DirectUI::Element *v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  struct DirectUI::Element *v10; // rax

  v3 = *((_DWORD *)a2 + 1);
  v6 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2, a3);
  result = CopyTileAnimationUtils::SetElementIntValue(this, v6, (const struct DirectUI::PropertyInfo *const)v3);
  if ( (int)result >= 0 )
  {
    v9 = *(_DWORD *)a2;
    v10 = (struct DirectUI::Element *)DirectUI::Element::WidthProp(v8);
    return CopyTileAnimationUtils::SetElementIntValue(this, v10, (const struct DirectUI::PropertyInfo *const)v9);
  }
  return result;
}
