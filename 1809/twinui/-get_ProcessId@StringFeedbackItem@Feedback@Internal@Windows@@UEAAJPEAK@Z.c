/*
 * XREFs of ?get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAK@Z @ 0x180095E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ProcessId(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 28);
  return 0LL;
}
