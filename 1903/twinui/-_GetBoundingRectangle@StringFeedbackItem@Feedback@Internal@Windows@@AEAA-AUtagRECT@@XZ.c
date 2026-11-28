/*
 * XREFs of ?_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AUtagRECT@@XZ @ 0x1802437E4
 * Callers:
 *     ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAI000@Z @ 0x180243B70 (-get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAI000@Z.c)
 *     ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAURect@Foundation@4@@Z @ 0x180243C30 (-get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAURect@Foundation@4@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

tagRECT *__fastcall Windows::Internal::Feedback::StringFeedbackItem::_GetBoundingRectangle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        tagRECT *result)
{
  tagPOINT origin; // [rsp+30h] [rbp+8h]

  origin = *this->m_processSnapshot._Ptr->GetScreenshotOrigin(this->m_processSnapshot._Ptr);
  this->m_elementSnapshot._Ptr->GetBoundingRectangle(this->m_elementSnapshot._Ptr, result);
  OffsetRect(result, -origin.x, -origin.y);
  return result;
}
