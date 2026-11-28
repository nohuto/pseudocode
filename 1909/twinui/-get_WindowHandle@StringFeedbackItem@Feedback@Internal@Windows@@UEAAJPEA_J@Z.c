/*
 * XREFs of ?get_WindowHandle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEA_J@Z @ 0x180243720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_WindowHandle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        __int64 *a2)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)this + 11);
  try
  {
    *a2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    *a2 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x180,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v3);
  }
  return result;
}
