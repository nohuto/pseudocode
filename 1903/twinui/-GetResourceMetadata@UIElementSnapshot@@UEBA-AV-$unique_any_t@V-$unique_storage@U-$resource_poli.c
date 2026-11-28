/*
 * XREFs of ?GetResourceMetadata@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180246EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180239BC0 (-HStringFromBSTR@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?_GetProperty@UIElementSnapshot@@AEBA?AV?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@H@Z @ 0x180247214 (-_GetProperty@UIElementSnapshot@@AEBA-AV-$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1-VariantClear.c)
 *     ?_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ @ 0x1802472C8 (-_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *__fastcall UIElementSnapshot::GetResourceMetadata(
        UIElementSnapshot *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *result)
{
  int ResourceMetadataPropertyId; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v5; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v6; // rbx
  wil::unique_struct<tagVARIANT,long (__cdecl*)(tagVARIANT *),&VariantClear,void (__cdecl*)(tagVARIANT *),&VariantInit> propertyValue; // [rsp+30h] [rbp-28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > resulta; // [rsp+70h] [rbp+18h] BYREF

  ResourceMetadataPropertyId = UIElementSnapshot::_GetResourceMetadataPropertyId();
  UIElementSnapshot::_GetProperty(this, &propertyValue, ResourceMetadataPropertyId);
  result->m_ptr = 0LL;
  if ( propertyValue.vt == 8 )
  {
    v5 = HStringFromBSTR(&resulta, propertyValue.bstrVal);
    v6 = v5;
    if ( result != v5 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        result,
        v5->m_ptr);
      v6->m_ptr = 0LL;
    }
    if ( resulta.m_ptr )
      WindowsDeleteString(resulta.m_ptr);
  }
  VariantClear(&propertyValue);
  return result;
}
