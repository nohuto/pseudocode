/*
 * XREFs of ?get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180244450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMetadata(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING__ **value)
{
  const IUIElementSnapshot *Ptr; // rcx
  HSTRING__ **v4; // rax
  const char *v5; // r9
  HSTRING__ *v6; // rcx
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h]

  Ptr = this->m_elementSnapshot._Ptr;
  try
  {
    v4 = (HSTRING__ **)((__int64 (__fastcall *)(const IUIElementSnapshot *))Ptr->GetResourceMetadata)(Ptr);
    v6 = *v4;
    *v4 = 0LL;
    *value = v6;
    if ( string )
      WindowsDeleteString(string);
    result = 0LL;
  }
  catch ( ... )
  {
    *value = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x16Eu,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v5);
  }
  return result;
}
