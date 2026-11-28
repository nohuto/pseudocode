/*
 * XREFs of ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x180271D4C
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180279BA8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180284318 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

CScrollBarFlickerRemover *__fastcall CScrollBarFlickerRemover::CScrollBarFlickerRemover(
        CScrollBarFlickerRemover *this,
        struct DirectUI::ScrollViewer *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax

  *(_QWORD *)this = a2;
  v3 = StrToID(L"VerticalScrollBar");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)this, v3);
  LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
  DirectUI::BaseScrollViewer::SetYBarVisibility(*(DirectUI::BaseScrollViewer **)this, (LayoutPos != -3) + 1);
  return this;
}
