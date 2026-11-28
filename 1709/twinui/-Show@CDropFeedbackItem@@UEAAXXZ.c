/*
 * XREFs of ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x18045D460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045D700 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 *     McTemplateU0qdddd @ 0x18045E010 (McTemplateU0qdddd.c)
 */

void __fastcall CDropFeedbackItem::Show(CDropFeedbackItem *this)
{
  _MCGEN_TRACE_CONTEXT *v2; // rcx

  CDropFeedbackItem::_Update(this, None, 0LL);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qdddd(
      v2,
      &DropFeedbackItem_Show_Info,
      this->_dwID,
      this->_rcsThumbnail.left,
      this->_rcsThumbnail.top,
      this->_rcsThumbnail.right,
      this->_rcsThumbnail.bottom);
}
