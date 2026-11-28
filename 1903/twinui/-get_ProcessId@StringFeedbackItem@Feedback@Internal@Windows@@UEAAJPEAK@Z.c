/*
 * XREFs of ?get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAK@Z @ 0x180244300
 * Callers:
 *     ?get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAJPEAK@Z @ 0x1800D1BE0 (-get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ProcessId(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        unsigned int *value)
{
  *value = this->m_processSnapshot._Ptr->GetProcessId(this->m_processSnapshot._Ptr);
  return 0LL;
}
