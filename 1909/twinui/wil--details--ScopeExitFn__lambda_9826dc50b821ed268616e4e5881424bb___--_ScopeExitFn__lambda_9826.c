/*
 * XREFs of wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1801EF26C
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180098E20 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$8 @ 0x1800E14A0 (_CDCompAbstractThumbnail--SetFrame_--_1_--dtor$8.c)
 * Callees:
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x18009D2E8 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DCompThumbnailFrame::_DestroyFrameVisuals(*(DCompThumbnailFrame **)a1);
  }
}
