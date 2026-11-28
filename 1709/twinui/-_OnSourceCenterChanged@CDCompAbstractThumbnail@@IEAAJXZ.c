/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022F158
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022DB10 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18015E510 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18015E588 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022F2B0 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x18022F2F8 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_OnSourceCenterChanged(CDCompAbstractThumbnail *this)
{
  int v2; // ebx
  IDCompositionVisual2 *ptr; // rdx

  v2 = CDCompAbstractThumbnail::_InitializeCenterTransform(this);
  if ( v2 >= 0 )
  {
    ptr = this->_spBorderVisual.ptr_;
    if ( ptr )
    {
      v2 = CDCompAbstractThumbnail::_SetBorderVisualOffset(this, ptr);
      if ( v2 < 0 )
        return (unsigned int)v2;
      v2 = CDCompAbstractThumbnail::_SetBorderBackgroundScale(this);
    }
    if ( v2 >= 0 )
      CDCompAbstractThumbnail::_SetFrameSize(this);
  }
  return (unsigned int)v2;
}
