/*
 * XREFs of ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAURect@Foundation@4@@Z @ 0x180095DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_BoundingRectangle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = 0uLL;
  *(float *)a2 = (float)*((int *)this + 16);
  *((float *)a2 + 1) = (float)*((int *)this + 17);
  *((float *)a2 + 2) = (float)*((int *)this + 18) - (float)*((int *)this + 16);
  *((float *)a2 + 3) = (float)*((int *)this + 19) - (float)*((int *)this + 17);
  return result;
}
