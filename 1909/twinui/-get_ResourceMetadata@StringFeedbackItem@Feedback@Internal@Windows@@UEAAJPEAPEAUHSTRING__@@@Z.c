/*
 * XREFs of ?get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180243160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMetadata(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  HSTRING *v4; // rax
  const char *v5; // r9
  HSTRING v6; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h]

  v3 = *((_QWORD *)this + 11);
  try
  {
    v4 = (HSTRING *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
    v6 = *v4;
    *v4 = 0LL;
    *a2 = v6;
    if ( string )
      WindowsDeleteString(string);
    result = 0LL;
  }
  catch ( ... )
  {
    *a2 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16E,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v5);
  }
  return result;
}
