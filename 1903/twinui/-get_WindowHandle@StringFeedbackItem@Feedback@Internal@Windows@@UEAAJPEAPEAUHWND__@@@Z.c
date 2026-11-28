/*
 * XREFs of ?get_WindowHandle@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHWND__@@@Z @ 0x180244990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_WindowHandle(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HWND__ **value)
{
  const IUIProcessSnapshot *Ptr; // rcx
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Ptr = this->m_processSnapshot._Ptr;
  try
  {
    *value = (HWND__ *)Ptr->GetScreenshotOrigin(Ptr);
    result = 0LL;
  }
  catch ( ... )
  {
    *value = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1EEu,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v3);
  }
  return result;
}
