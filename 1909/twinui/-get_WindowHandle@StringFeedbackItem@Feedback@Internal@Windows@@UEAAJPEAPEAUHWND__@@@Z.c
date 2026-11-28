/*
 * XREFs of ?get_WindowHandle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHWND__@@@Z @ 0x1802436A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_WindowHandle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HWND *a2)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)this + 9);
  try
  {
    *a2 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    *a2 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EE,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v3);
  }
  return result;
}
