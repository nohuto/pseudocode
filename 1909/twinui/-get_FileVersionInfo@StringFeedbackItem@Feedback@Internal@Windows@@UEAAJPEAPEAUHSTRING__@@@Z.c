/*
 * XREFs of ?get_FileVersionInfo@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180242E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DuplicateHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x180238780 (-DuplicateHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJP.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_FileVersionInfo(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  HSTRING *v4; // rax
  HSTRING *v5; // rax
  const char *v6; // r9
  HSTRING v7; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF
  HSTRING *v11; // [rsp+48h] [rbp+10h]

  v11 = a2;
  v3 = *((_QWORD *)this + 9);
  try
  {
    v4 = (HSTRING *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    v5 = DuplicateHString(&string, *v4);
    v7 = *v5;
    *v5 = 0LL;
    *a2 = v7;
    if ( string )
      WindowsDeleteString(string);
    result = 0LL;
  }
  catch ( ... )
  {
    *v11 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x162,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v6);
  }
  return result;
}
