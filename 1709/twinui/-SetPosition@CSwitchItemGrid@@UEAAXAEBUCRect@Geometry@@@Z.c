/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800D09B0
 * Callers:
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x1800D2410 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::SetPosition(CSwitchItemGrid *this, const Geometry::CRect *rc)
{
  void (__fastcall *SetPosition)(IAnimatableMultitaskingViewElement *, const Geometry::CRect *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax

  SetPosition = this->SetPosition;
  if ( (char *)SetPosition == (char *)CSwitchItemGrid::SetPosition )
    CSwitchItemGrid::SetPosition(this, rc, None, 0LL);
  else
    SetPosition(this, rc, None, 0LL);
}
