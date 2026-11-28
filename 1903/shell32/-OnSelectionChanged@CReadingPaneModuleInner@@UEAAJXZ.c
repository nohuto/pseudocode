/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803EE1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18000E804 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18000EC78 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1803EE98C (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 224));
  CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 224));
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 4);
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 0);
  return 0LL;
}
