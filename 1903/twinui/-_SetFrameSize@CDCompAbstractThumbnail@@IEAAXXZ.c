/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F01A8
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EFF5C (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801F0740 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x1801F07A4 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  IUIAnimationVariable2 *ptr; // r8
  DCompThumbnailFrame *p_outerFrame; // rcx
  Geometry::CSize sizeUnscaled; // rdx

  ptr = this->_spScaleAnimationVariable.ptr_;
  p_outerFrame = &this->_outerFrame;
  sizeUnscaled = this->_sizeUnscaled;
  if ( ptr )
  {
    DCompThumbnailFrame::SetSize(p_outerFrame, sizeUnscaled, ptr);
    DCompThumbnailFrame::SetSize(&this->_innerFrame, this->_sizeUnscaled, this->_spScaleAnimationVariable.ptr_);
  }
  else
  {
    DCompThumbnailFrame::SetSize(p_outerFrame, sizeUnscaled, this->_scale);
    DCompThumbnailFrame::SetSize(&this->_innerFrame, this->_sizeUnscaled, this->_scale);
  }
}
