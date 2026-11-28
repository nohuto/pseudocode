/*
 * XREFs of ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAI000@Z @ 0x180243B70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AUtagRECT@@XZ @ 0x1802437E4 (-_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA-AUtagRECT@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_BoundingRectangle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        unsigned int *left,
        unsigned int *top,
        unsigned int *width,
        unsigned int *height)
{
  const char *v8; // r9
  int v9; // ecx
  int v10; // edx
  __int64 result; // rax
  tagRECT boundingRectangle; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    Windows::Internal::Feedback::StringFeedbackItem::_GetBoundingRectangle(
      (Windows::Internal::Feedback::StringFeedbackItem *)((char *)this - 16),
      &boundingRectangle);
    v9 = boundingRectangle.left;
    *left = boundingRectangle.left;
    v10 = boundingRectangle.top;
    *top = boundingRectangle.top;
    *width = boundingRectangle.right - v9;
    *height = boundingRectangle.bottom - v10;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1A6u,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v8);
  }
  return result;
}
