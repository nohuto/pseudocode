/*
 * XREFs of ?_GetCalculatedText@CaptureEngine@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x18023BCFC
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z @ 0x180239C6C (-IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *__fastcall CaptureEngine::_GetCalculatedText(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *result,
        const std::shared_ptr<IUIElementSnapshot const > *element)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v4; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v5; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v6; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v7; // rdi
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  element->_Ptr->GetValue(element->_Ptr, result);
  if ( IsNullOrEmptyString(result->m_ptr) )
  {
    v4 = element->_Ptr->GetText(element->_Ptr, &string);
    v5 = v4;
    if ( result != v4 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        result,
        v4->m_ptr);
      v5->m_ptr = 0LL;
    }
    if ( string )
      WindowsDeleteString(string);
  }
  if ( IsNullOrEmptyString(result->m_ptr) )
  {
    v6 = element->_Ptr->GetName(element->_Ptr, &string);
    v7 = v6;
    if ( result != v6 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        result,
        v6->m_ptr);
      v7->m_ptr = 0LL;
    }
    if ( string )
      WindowsDeleteString(string);
  }
  return result;
}
