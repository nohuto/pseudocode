/*
 * XREFs of ?get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAK@Z @ 0x180243010
 * Callers:
 *     ?get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAJPEAK@Z @ 0x1800D6010 (-get_ProcessId@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ProcessId(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        unsigned int *a2)
{
  *a2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9));
  return 0LL;
}
