/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800D1380
 * Callers:
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800D09B0 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800DAA3C (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::SetPosition(
        CSwitchItemGrid *this,
        $994085D120EB6AE85EC00A1551F6C780 *rc,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  if ( (signed int)(rc->decVal.Lo32 - *(_DWORD *)&rc->vt) < this->_rcElementPosition.right
                                                          - this->_rcElementPosition.left
    || (signed int)(rc->decVal.Mid32 - rc->decVal.Hi32) < this->_rcElementPosition.bottom - this->_rcElementPosition.top )
  {
    GridLayout::Reset(&this->_gridLayout);
  }
  CMultitaskingViewElementBase::SetPosition(this, rc, animation, pCallback);
}
