/*
 * XREFs of ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18015E768
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x18015E628 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18022D130 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022DBB0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
