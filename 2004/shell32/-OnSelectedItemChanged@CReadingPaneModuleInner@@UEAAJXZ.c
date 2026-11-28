/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1804115F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180028344 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800287CC (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectedItemChanged(IUnknown **this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update(this - 28);
  v2 = (CReadingPaneModuleHost *)this[4];
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 1);
  return 0LL;
}
