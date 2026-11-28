/*
 * XREFs of ?Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z @ 0x18045D4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAnimationType@CDropFeedbackItem@@AEAA?AW4DCompThumbnailAnimation@@XZ @ 0x18045D560 (-_GetAnimationType@CDropFeedbackItem@@AEAA-AW4DCompThumbnailAnimation@@XZ.c)
 */

HRESULT __fastcall CDropFeedbackItem::Update(CDropFeedbackItem *this, IDCompBatchAnimationCallback *pCallback)
{
  DCompThumbnailAnimation AnimationType; // eax
  IDCompBatchAnimationCallback *v3; // r8
  CDropFeedbackItem *v4; // r9

  AnimationType = CDropFeedbackItem::_GetAnimationType(this);
  return CDropFeedbackItem::_Update(v4, AnimationType, v3);
}
