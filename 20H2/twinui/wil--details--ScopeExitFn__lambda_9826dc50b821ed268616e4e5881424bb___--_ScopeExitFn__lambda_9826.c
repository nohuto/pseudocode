/*
 * XREFs of wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1801D3BEC
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800A55E0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$11 @ 0x1800DF720 (_CDCompAbstractThumbnail--SetFrame_--_1_--dtor$11.c)
 * Callees:
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800A9A9C (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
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
