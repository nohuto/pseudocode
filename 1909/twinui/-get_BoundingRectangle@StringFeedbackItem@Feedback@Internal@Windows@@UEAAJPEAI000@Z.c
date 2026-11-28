/*
 * XREFs of ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAI000@Z @ 0x180242880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AUtagRECT@@XZ @ 0x1802424F4 (-_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA-AUtagRECT@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_BoundingRectangle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        LONG *a2,
        LONG *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  const char *v8; // r9
  LONG left; // ecx
  LONG top; // edx
  __int64 result; // rax
  struct tagRECT v12; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    Windows::Internal::Feedback::StringFeedbackItem::_GetBoundingRectangle(
      (Windows::Internal::Feedback::StringFeedbackItem *)((char *)this - 16),
      &v12);
    left = v12.left;
    *a2 = v12.left;
    top = v12.top;
    *a3 = v12.top;
    *a4 = v12.right - left;
    *a5 = v12.bottom - top;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A6,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v8);
  }
  return result;
}
