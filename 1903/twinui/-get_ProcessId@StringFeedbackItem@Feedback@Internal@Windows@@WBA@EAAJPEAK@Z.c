/*
 * XREFs of ?get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAJPEAK@Z @ 0x1800D1BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ProcessId(__int64 a1, unsigned int *a2)
{
  return Windows::Internal::Feedback::StringFeedbackItem::get_ProcessId(
           (Windows::Internal::Feedback::StringFeedbackItem *)(a1 - 16),
           a2);
}
