/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A330
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179350 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180094F80 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180094FF8 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A3DC (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x18017A424 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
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
