/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18015E510
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022F158 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180160AB8 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x180160B18 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  IUIAnimationVariable2 *ptr; // r8
  Geometry::CSize sizeUnscaled; // rdx
  long double *scale; // rbx

  ptr = this->_spScaleAnimationVariable.ptr_;
  sizeUnscaled = this->_sizeUnscaled;
  if ( ptr )
  {
    DCompThumbnailFrame::SetSize(&this->_outerFrame, sizeUnscaled, ptr);
    DCompThumbnailFrame::SetSize(&this->_innerFrame, this->_sizeUnscaled, this->_spScaleAnimationVariable.ptr_);
  }
  else
  {
    scale = this->_scale;
    DCompThumbnailFrame::SetSize(&this->_outerFrame, sizeUnscaled, this->_scale);
    DCompThumbnailFrame::SetSize(&this->_innerFrame, this->_sizeUnscaled, scale);
  }
}
