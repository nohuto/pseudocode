/*
 * XREFs of ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAURect@Foundation@4@@Z @ 0x180242940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AUtagRECT@@XZ @ 0x1802424F4 (-_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA-AUtagRECT@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_BoundingRectangle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        struct Windows::Foundation::Rect *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  __int128 v5; // [rsp+28h] [rbp-40h]
  struct tagRECT v6; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    Windows::Internal::Feedback::StringFeedbackItem::_GetBoundingRectangle(this, &v6);
    *(float *)&v5 = (float)v6.left;
    *((float *)&v5 + 1) = (float)v6.top;
    *((float *)&v5 + 2) = (float)(v6.right - v6.left);
    *((float *)&v5 + 3) = (float)(v6.bottom - v6.top);
    *(_OWORD *)a2 = v5;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE2,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v3);
  }
  return result;
}
