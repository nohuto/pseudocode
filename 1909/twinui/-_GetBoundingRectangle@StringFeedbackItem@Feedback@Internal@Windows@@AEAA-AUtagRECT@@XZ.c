/*
 * XREFs of ?_GetBoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AUtagRECT@@XZ @ 0x1802424F4
 * Callers:
 *     ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAI000@Z @ 0x180242880 (-get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAI000@Z.c)
 *     ?get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAURect@Foundation@4@@Z @ 0x180242940 (-get_BoundingRectangle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAURect@Foundation@4@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

struct tagRECT *__fastcall Windows::Internal::Feedback::StringFeedbackItem::_GetBoundingRectangle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        struct tagRECT *__return_ptr retstr)
{
  __int64 v5; // [rsp+30h] [rbp+8h]

  v5 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11), retstr);
  OffsetRect(retstr, -(int)v5, -HIDWORD(v5));
  return retstr;
}
