/*
 * XREFs of ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAURect@Foundation@4@@Z @ 0x180243C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AUtagRECT@@XZ @ 0x1802437E4 (-_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA-AUtagRECT@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_BoundingRectangle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        Windows::Foundation::Rect *value)
{
  const char *v3; // r9
  __int64 result; // rax
  Windows::Foundation::Rect v5; // [rsp+28h] [rbp-40h]
  tagRECT boundingRectangle; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    Windows::Internal::Feedback::StringFeedbackItem::_GetBoundingRectangle(this, &boundingRectangle);
    v5.X = (float)boundingRectangle.left;
    v5.Y = (float)boundingRectangle.top;
    v5.Width = (float)(boundingRectangle.right - boundingRectangle.left);
    v5.Height = (float)(boundingRectangle.bottom - boundingRectangle.top);
    *value = v5;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xE2u,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v3);
  }
  return result;
}
