/*
 * XREFs of ?SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180459240
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045AF10 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 */

void __fastcall CDragVisual::SetGrowFeedback(
        CDragVisual *this,
        int feedbackType,
        GrowFeedbackFlags flags,
        IDCompBatchAnimationCallback *pHandler)
{
  if ( feedbackType != this->_rcInitialRect.right )
  {
    this->_rcInitialRect.right = feedbackType;
    CDragVisual::_UpdateThumbnail(
      (CDragVisual *)((char *)this - 24),
      (DCompThumbnailAnimation)(16 * (flags & 1) + 1),
      (DirtyBitFlags)4,
      None,
      pHandler);
  }
}
