/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D0EC8
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801CF6F0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D0A28 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D100C (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801D1058 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D1118 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_OnSourceCenterChanged(struct IDCompositionVisual **this)
{
  int v2; // ebx
  struct IDCompositionVisual *v3; // rdx

  v2 = CDCompAbstractThumbnail::_InitializeCenterTransform((CDCompAbstractThumbnail *)this);
  if ( v2 >= 0 )
  {
    v3 = this[21];
    if ( v3 )
    {
      v2 = CDCompAbstractThumbnail::_SetBorderVisualOffset((CDCompAbstractThumbnail *)this, v3);
      if ( v2 < 0 )
        return (unsigned int)v2;
      v2 = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)this);
    }
    if ( v2 >= 0 )
      CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)this);
  }
  return (unsigned int)v2;
}
