/*
 * XREFs of ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F0010
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095E70 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801EDCB0 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE840 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801F0294 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompAbstractThumbnail::_ResetPositionAnimationVariables(CDCompAbstractThumbnail *this)
{
  IUIAnimationVariable2 *ptr; // rcx
  IUIAnimationVariableOffset *v3; // rcx
  IUIAnimationVariable2 *v4; // rcx
  IUIAnimationVariableOffset *v5; // rcx

  ptr = this->_spCenterPosAnimationVariable.ptr_;
  if ( ptr )
  {
    this->_spCenterPosAnimationVariable.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spSecondaryOffset.ptr_;
  if ( v3 )
  {
    this->_spSecondaryOffset.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spScaleAnimationVariable.ptr_;
  if ( v4 )
  {
    this->_spScaleAnimationVariable.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spSecondaryScaleOffset.ptr_;
  if ( v5 )
  {
    this->_spSecondaryScaleOffset.ptr_ = 0LL;
    v5->Release(v5);
  }
}
