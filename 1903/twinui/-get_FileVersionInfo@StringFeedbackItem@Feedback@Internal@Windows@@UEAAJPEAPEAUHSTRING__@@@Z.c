/*
 * XREFs of ?get_FileVersionInfo@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180244110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DuplicateHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x180239AF0 (-DuplicateHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJP.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_FileVersionInfo(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING__ **value)
{
  const IUIProcessSnapshot *Ptr; // rcx
  HSTRING *v4; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v5; // rax
  const char *v6; // r9
  HSTRING__ *m_ptr; // rcx
  __int64 v8; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > result; // [rsp+40h] [rbp+8h] BYREF
  HSTRING__ **v11; // [rsp+48h] [rbp+10h]

  v11 = value;
  Ptr = this->m_processSnapshot._Ptr;
  try
  {
    v4 = (HSTRING *)Ptr->GetFileVersion(Ptr);
    v5 = DuplicateHString(&result, *v4);
    m_ptr = v5->m_ptr;
    v5->m_ptr = 0LL;
    *value = m_ptr;
    if ( result.m_ptr )
      WindowsDeleteString(result.m_ptr);
    v8 = 0LL;
  }
  catch ( ... )
  {
    *v11 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x162u,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v6);
  }
  return v8;
}
